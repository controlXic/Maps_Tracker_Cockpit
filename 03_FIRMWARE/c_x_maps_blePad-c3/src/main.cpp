#include <Arduino.h>

// Llibreries Wi-Fi i OTA
#include <WiFi.h>
#include <ESPmDNS.h>
#include <WiFiUdp.h>
#include <ArduinoOTA.h>

// Llibreries BLE
#include <BLEDevice.h>
#include <BLEUtils.h>
#include <BLEServer.h>
#include <BLE2902.h>
#include <BLESecurity.h>

#include "esp_gap_ble_api.h"
#include "esp_gatt_defs.h"

// ------------------------------------
// CONFIGURACIO WI-FI I OTA
// ------------------------------------

const char* ssid = "MiFibra-1976";           // <-- POSA EL TEU WIFI
const char* password = "benvinguts2018"; // <-- POSA LA TEVA CONTRASENYA
const char* otaHostname = "cXic_PAD_OTA";

// ------------------------------------
// CONFIGURACIO BLE I PINS
// ------------------------------------

#define SERVICE_UUID "4fafc201-1fb5-459e-8fcc-c5c9c331914b"
#define RX_UUID      "beb5483e-36e1-4688-b7f5-ea07361b26a8"
#define TX_UUID      "beb5483e-36e1-4688-b7f5-ea07361b26a9"

#define GPIO_INPUT_0 0
#define GPIO_INPUT_1 1
#define GPIO_INPUT_2 2
#define GPIO_INPUT_3 3
#define GPIO_INPUT_4 4
#define GPIO_INPUT_5 5
#define GPIO_INPUT_6 6

#define DEBOUNCE_DELAY 50
#define LONG_PRESS_DELAY 2000 

const int gpioPins[] = {
    GPIO_INPUT_0, GPIO_INPUT_1, GPIO_INPUT_2, GPIO_INPUT_3,
    GPIO_INPUT_4, GPIO_INPUT_5, GPIO_INPUT_6
};

const char* gpioMessages[] = {
    "LEFT", "RIGHT", "UP", "DOWN", "ZOOM_IN", "ZOOM_OUT", "CENTER"
};

const int NUM_GPIO = 7;

int lastGPIOState[NUM_GPIO];
int stableGPIOState[NUM_GPIO];

unsigned long lastDebounceTime[NUM_GPIO];
unsigned long pressStartTime[NUM_GPIO]; 
bool longPressTriggered[NUM_GPIO]; 

static uint32_t pin = 321789;

BLECharacteristic *txCharacteristic = nullptr;

volatile bool deviceConnected = false;
volatile bool pingPending = false;

int lastBLEState = -1;

// ------------------------------------
// CALLBACKS SERVIDOR BLE
// ------------------------------------

class ServerCallbacks : public BLEServerCallbacks {
    void onConnect(BLEServer *server) override {
        deviceConnected = true;
        lastBLEState = -1;
    }

    void onDisconnect(BLEServer *server) override {
        deviceConnected = false;
        lastBLEState = -1;
        BLEDevice::startAdvertising();
    }
};

// ------------------------------------
// RECEPCIO DE DADES BLE
// ------------------------------------

class RXCallbacks : public BLECharacteristicCallbacks {
    void onWrite(BLECharacteristic *characteristic) override {
        std::string value = characteristic->getValue();
        if (value.empty()) return;

        String message = String(value.c_str());

        if (message == "PING") {
            pingPending = true;
        }
    }
};

// ------------------------------------
// ENVIAMENT BLE
// ------------------------------------

void sendBLEMessage(const String &message) {
    if (!deviceConnected || txCharacteristic == nullptr) return;
    txCharacteristic->setValue(message.c_str());
    txCharacteristic->notify();
}

// ------------------------------------
// CONFIGURACIO OTA
// ------------------------------------

void setupOTA() {
    WiFi.mode(WIFI_STA);
    WiFi.begin(ssid, password);

    // Esperem màxim 8 segons per connectar al Wi-Fi i no bloquejar el BLE si no hi ha xarxa
    unsigned long startAttempt = millis();
    while (WiFi.status() != WL_CONNECTED && millis() - startAttempt < 8000) {
        delay(250);
    }

    if (WiFi.status() == WL_CONNECTED) {
        ArduinoOTA.setHostname(otaHostname);
        // ArduinoOTA.setPassword("admin123"); // Descomenta si vols contrasenya OTA

        ArduinoOTA.onStart([]() {
            // Aturem l'advertising BLE mentre s'actualitza per estalviar recursos
            BLEDevice::getAdvertising()->stop();
        });

        ArduinoOTA.begin();
        Serial.print("OTA llest! IP: ");
        Serial.println(WiFi.localIP());
    } else {
        Serial.println("No s'ha pogut connectar al Wi-Fi. Només mode BLE actiu.");
    }
}

// ------------------------------------
// CONFIGURACIO BLE
// ------------------------------------

void setupBLE() {
    BLEDevice::init("cXic_PAD");

    BLEServer *server = BLEDevice::createServer();
    server->setCallbacks(new ServerCallbacks());

    BLEService *service = server->createService(SERVICE_UUID);

    BLECharacteristic *rxCharacteristic = service->createCharacteristic(
        RX_UUID, BLECharacteristic::PROPERTY_WRITE
    );
    rxCharacteristic->setAccessPermissions(ESP_GATT_PERM_WRITE_ENC_MITM);
    rxCharacteristic->setCallbacks(new RXCallbacks());

    txCharacteristic = service->createCharacteristic(
        TX_UUID, BLECharacteristic::PROPERTY_NOTIFY
    );
    txCharacteristic->setAccessPermissions(ESP_GATT_PERM_READ_ENC_MITM);

    BLE2902 *cccd = new BLE2902();
    cccd->setAccessPermissions(ESP_GATT_PERM_READ_ENC_MITM | ESP_GATT_PERM_WRITE_ENC_MITM);
    txCharacteristic->addDescriptor(cccd);

    BLESecurity *security = new BLESecurity();
    security->setAuthenticationMode(ESP_LE_AUTH_REQ_SC_MITM_BOND);
    security->setCapability(ESP_IO_CAP_OUT);
    security->setInitEncryptionKey(ESP_BLE_ENC_KEY_MASK | ESP_BLE_ID_KEY_MASK);

    esp_ble_gap_set_security_param(ESP_BLE_SM_SET_STATIC_PASSKEY, &pin, sizeof(uint32_t));

    service->start();

    BLEAdvertising *advertising = BLEDevice::getAdvertising();
    advertising->addServiceUUID(SERVICE_UUID);
    advertising->setScanResponse(true);
    BLEDevice::startAdvertising();
}

// ------------------------------------
// SETUP
// ------------------------------------

void setup() {
    Serial.begin(115200);
    delay(1500);

    for (int i = 0; i < NUM_GPIO; i++) {
        pinMode(gpioPins[i], INPUT_PULLUP);
        int state = digitalRead(gpioPins[i]);
        lastGPIOState[i] = state;
        stableGPIOState[i] = state;
        lastDebounceTime[i] = millis();
        pressStartTime[i] = 0;      
        longPressTriggered[i] = false;  
    }

    setupOTA(); // Iniciem Wi-Fi i OTA
    setupBLE(); // Iniciem Bluetooth
}

// ------------------------------------
// LOOP
// ------------------------------------

void loop() {
    // Escolta peticions OTA si hi ha connexió Wi-Fi
    if (WiFi.status() == WL_CONNECTED) {
        ArduinoOTA.handle();
    }

    // --------------------------------
    // LECTURA GPIO AMB DEBOUNCE I LONG PRESS
    // --------------------------------
    unsigned long currentMillis = millis();

    for (int i = 0; i < NUM_GPIO; i++) {
        int reading = digitalRead(gpioPins[i]);

        if (reading != lastGPIOState[i]) {
            lastDebounceTime[i] = currentMillis;
            lastGPIOState[i] = reading;
        }

        if ((currentMillis - lastDebounceTime[i]) > DEBOUNCE_DELAY) {
            if (reading != stableGPIOState[i]) {
                stableGPIOState[i] = reading;

                if (stableGPIOState[i] == LOW) {
                    pressStartTime[i] = currentMillis;
                    longPressTriggered[i] = false;
                } else {
                    if (!longPressTriggered[i] && deviceConnected) {
                        sendBLEMessage(gpioMessages[i]);
                    }
                }
            }
            
            if (stableGPIOState[i] == LOW && !longPressTriggered[i]) {
                if ((currentMillis - pressStartTime[i]) >= LONG_PRESS_DELAY) {
                    longPressTriggered[i] = true;
                    if (deviceConnected) {
                        String longMsg = String(gpioMessages[i]) + "_LONG";
                        sendBLEMessage(longMsg);
                    }
                }
            }
        }
    }

    // --------------------------------
    // RESPOSTA PING
    // --------------------------------
    if (deviceConnected && pingPending) {
        pingPending = false;
        sendBLEMessage("PONG");
    }

    // --------------------------------
    // COMANDES USB SERIAL
    // --------------------------------
    while (Serial.available() > 0) {
        char serData = Serial.read();
        switch (serData) {
            case '0': sendBLEMessage("LEFT"); break;
            case '1': sendBLEMessage("RIGHT"); break;
            case '2': sendBLEMessage("UP"); break;
            case '3': sendBLEMessage("DOWN"); break;
            case '4': sendBLEMessage("ZOOM_IN"); break;
            case '5': sendBLEMessage("ZOOM_OUT"); break;
            case '6': sendBLEMessage("CENTER"); break;
            default: break;
        }
    }

    delay(5);
}
