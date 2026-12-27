#ifndef BLE_MANAGER_H
#define BLE_MANAGER_H

#include <QObject>
#include <QBluetoothDeviceInfo>
#include <QBluetoothDeviceDiscoveryAgent>
#include <QBluetoothUuid>

#include <QLowEnergyController>
#include <QLowEnergyService>
#include <QLowEnergyCharacteristic>
#include <QLowEnergyDescriptor>

#include <QTimer>

//sudo apt install qtconnectivity5-dev
//sudo apt install libqt5bluetooth5
//sudo apt install bluez libbluetooth-dev

class BleManager : public QObject
{
    Q_OBJECT

public:

    explicit BleManager(QObject *parent = nullptr);
    ~BleManager();

    void startDeviceDiscovery();

    void sendMessage(const QString &message);

    bool isConnected() const;

signals:

    void messageReceived(const QString &message);

    void connectionChanged(bool connected);

private slots:

    void addDevice(const QBluetoothDeviceInfo &device);

    void deviceDiscoveryFinished();

    void serviceDiscovered(const QBluetoothUuid &uuid);

    void serviceDiscoveryFinished();

    void controllerConnected();

    void controllerDisconnected();

    void controllerStateChanged(
        QLowEnergyController::ControllerState state);

    void serviceStateChanged(
        QLowEnergyService::ServiceState state);

    void updateCharValue(
        const QLowEnergyCharacteristic &characteristic,
        const QByteArray &value);

    void descriptorWritten(
        const QLowEnergyDescriptor &descriptor,
        const QByteArray &value);

    void reconnectTimeout();

private:

    void connectToDevice(const QBluetoothDeviceInfo &device);

    void cleanupConnection();

    QBluetoothDeviceDiscoveryAgent *m_deviceDiscoveryAgent;

    QLowEnergyController *m_control;

    QLowEnergyService *m_service;

    QBluetoothDeviceInfo m_targetDevice;

    QLowEnergyCharacteristic m_rxCharacteristic;

    QLowEnergyCharacteristic m_txCharacteristic;

    QTimer *m_reconnectTimer;

    bool m_deviceFound;

    bool m_connected;

    bool m_notificationsEnabled;

    bool m_manualDisconnect;

    const QString TARGET_DEVICE_NAME = "cXic_PAD";

    const QString TARGET_DEVICE_ADDRESS = "90:E5:B1:6C:A0:A2"; // mando
//    const QString TARGET_DEVICE_ADDRESS = "90:E5:B1:6C:9E:56"; // proto-board

    const QBluetoothUuid SERVICE_UUID =
        QBluetoothUuid(QStringLiteral(
            "4fafc201-1fb5-459e-8fcc-c5c9c331914b"));

    const QBluetoothUuid RX_UUID =
        QBluetoothUuid(QStringLiteral(
            "beb5483e-36e1-4688-b7f5-ea07361b26a8"));

    const QBluetoothUuid TX_UUID =
        QBluetoothUuid(QStringLiteral(
            "beb5483e-36e1-4688-b7f5-ea07361b26a9"));
};

#endif
