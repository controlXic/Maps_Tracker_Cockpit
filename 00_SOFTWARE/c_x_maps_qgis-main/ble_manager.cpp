#include "ble_manager.h"
#include <QDebug>

// CONSTRUCTOR //
BleManager::BleManager(QObject *parent)
    : QObject(parent),
      m_deviceDiscoveryAgent(
          new QBluetoothDeviceDiscoveryAgent(this)),
      m_control(nullptr),
      m_service(nullptr),
      m_reconnectTimer(new QTimer(this)),
      m_deviceFound(false),
      m_connected(false),
      m_notificationsEnabled(false),
      m_manualDisconnect(false)
{
    m_deviceDiscoveryAgent->setLowEnergyDiscoveryTimeout(5000);

    m_reconnectTimer->setSingleShot(true);

    connect(m_deviceDiscoveryAgent,
            &QBluetoothDeviceDiscoveryAgent::deviceDiscovered,
            this,
            &BleManager::addDevice);

    connect(m_deviceDiscoveryAgent,
            &QBluetoothDeviceDiscoveryAgent::finished,
            this,
            &BleManager::deviceDiscoveryFinished);

    connect(m_deviceDiscoveryAgent,
            &QBluetoothDeviceDiscoveryAgent::canceled,
            this,
            &BleManager::deviceDiscoveryFinished);

    connect(m_reconnectTimer,
            &QTimer::timeout,
            this,
            &BleManager::reconnectTimeout);
}

// DESTRUCTOR //
BleManager::~BleManager()
{
    m_manualDisconnect = true;

    m_reconnectTimer->stop();

    if (m_deviceDiscoveryAgent->isActive())
        m_deviceDiscoveryAgent->stop();

    cleanupConnection();
}

// INICIAR CERCA //
void BleManager::startDeviceDiscovery()
{
    if (m_connected)
        return;

    if (m_deviceDiscoveryAgent->isActive())
        return;

    m_reconnectTimer->stop();

    m_deviceFound = false;

    qDebug() << "--------------------------------";
    qDebug() << "Buscant dev BLE...";
    qDebug() << "--------------------------------";

    m_deviceDiscoveryAgent->start(
        QBluetoothDeviceDiscoveryAgent::LowEnergyMethod);
}

// DETECTAR DISPOSITIUS //
void BleManager::addDevice(const QBluetoothDeviceInfo &device)
{
    if (!(device.coreConfigurations() &
          QBluetoothDeviceInfo::LowEnergyCoreConfiguration))
        return;

    qDebug() << "Dispositiu BLE:"
             << device.name()
             << device.address().toString();

//    if (device.name() != TARGET_DEVICE_NAME)
//        return;

    if (device.address().toString() != TARGET_DEVICE_ADDRESS)
        return;

    qDebug() << "dev trobat";

    m_targetDevice = device;

    m_deviceFound = true;

    m_deviceDiscoveryAgent->stop();

    connectToDevice(device);
}

// FI DE CERCA //
void BleManager::deviceDiscoveryFinished()
{
    if (m_connected || m_deviceFound)
        return;

    qDebug() << "dev no trobat.";

    if (!m_manualDisconnect)
        m_reconnectTimer->start(3000);
}

// CONECTAR AL DEV //
void BleManager::connectToDevice(
    const QBluetoothDeviceInfo &device)
{
    cleanupConnection();

    qDebug() << "Conectat al dev...";

    m_control =
        QLowEnergyController::createCentral(device, this);

    if (!m_control) {

        qDebug() << "Error creant controlador BLE";

        m_reconnectTimer->start(3000);

        return;
    }

    connect(m_control,
            &QLowEnergyController::connected,
            this,
            &BleManager::controllerConnected);

    connect(m_control,
            &QLowEnergyController::disconnected,
            this,
            &BleManager::controllerDisconnected);

    connect(m_control,
            &QLowEnergyController::serviceDiscovered,
            this,
            &BleManager::serviceDiscovered);

    connect(m_control,
            &QLowEnergyController::discoveryFinished,
            this,
            &BleManager::serviceDiscoveryFinished);

    connect(m_control,
            &QLowEnergyController::stateChanged,
            this,
            &BleManager::controllerStateChanged);

    m_control->connectToDevice();
}

// CONEXIO ESTABLERTA //
void BleManager::controllerConnected()
{
    qDebug() << "Conectat al dev";

    qDebug() << "Descobrint serveis GATT...";

    m_control->discoverServices();
}

// DESCOBRIR SERVEIS //
void BleManager::serviceDiscovered(
    const QBluetoothUuid &uuid)
{
    qDebug() << "Servei descobert:" << uuid.toString();

    if (uuid == SERVICE_UUID) {

        qDebug() << "Servei dev trobat correctament";
    }
}

// FIN DEL DESCOBRIMENT //
void BleManager::serviceDiscoveryFinished()
{
    qDebug() << "Descobriment GATT finalizat";

    if (!m_control)
        return;

    m_service =
        m_control->createServiceObject(SERVICE_UUID, this);

    if (!m_service) {

        qDebug() << "ERROR: Servei dev no trobat";

        m_control->disconnectFromDevice();

        return;
    }

    connect(m_service,
            &QLowEnergyService::stateChanged,
            this,
            &BleManager::serviceStateChanged);

    connect(m_service,
            &QLowEnergyService::characteristicChanged,
            this,
            &BleManager::updateCharValue);

    connect(m_service,
            &QLowEnergyService::descriptorWritten,
            this,
            &BleManager::descriptorWritten);

    m_service->discoverDetails();
}

// DETALLES DEL SERVEI //
void BleManager::serviceStateChanged(
    QLowEnergyService::ServiceState state)
{
    if (state != QLowEnergyService::ServiceDiscovered)
        return;

    qDebug() << "Detalles GATT descoberts";

    // RX //
    m_rxCharacteristic =
        m_service->characteristic(RX_UUID);

    // TX //
    m_txCharacteristic =
        m_service->characteristic(TX_UUID);

    if (!m_rxCharacteristic.isValid()) {

        qDebug() << "ERROR: RX no trobat";

        m_control->disconnectFromDevice();

        return;
    }

    if (!m_txCharacteristic.isValid()) {

        qDebug() << "ERROR: TX no trobat";

        m_control->disconnectFromDevice();

        return;
    }

    qDebug() << "RX trobat correctament";

    qDebug() << "TX trobat correctament";

    // Comprobar propietats //
    if (!(m_rxCharacteristic.properties() &
          QLowEnergyCharacteristic::Write)) {

        qDebug() << "ERROR: RX no permet escriptura";

        m_control->disconnectFromDevice();

        return;
    }

    if (!(m_txCharacteristic.properties() &
          QLowEnergyCharacteristic::Notify)) {

        qDebug() << "ERROR: TX no permet notificacions";

        m_control->disconnectFromDevice();

        return;
    }

    // Obtenir descriptor CCCD //
    QLowEnergyDescriptor descriptor =
        m_txCharacteristic.descriptor(
            QBluetoothUuid::ClientCharacteristicConfiguration);

    if (!descriptor.isValid()) {

        qDebug() << "ERROR: Descriptor CCCD no trobat";

        qDebug() << "Descriptors disponibles:";

        const auto descriptors = m_txCharacteristic.descriptors();

        for (const QLowEnergyDescriptor &d : descriptors) {

            qDebug() << d.uuid().toString();

        }

        return;
    }

    // Activar notificacions //
    m_service->writeDescriptor(
        descriptor,
        QByteArray::fromHex("0100"));

    qDebug() << "Activant notificacions BLE...";
}

// NOTIFICACIONS ACTIVADES //
void BleManager::descriptorWritten(
    const QLowEnergyDescriptor &descriptor,
    const QByteArray &value)
{
    if (descriptor.uuid() !=
        QBluetoothUuid::ClientCharacteristicConfiguration)
        return;

    if (value == QByteArray::fromHex("0100")) {

        m_notificationsEnabled = true;

        m_connected = true;

        qDebug() << "NOTIFICACIONS ACTIVADES";
        qDebug() << "BLE CONECTAT CORRECTAMENT";

        emit connectionChanged(true);
    }
}

// RECEPCIO DE DADES DEL DEV //
void BleManager::updateCharValue(
    const QLowEnergyCharacteristic &characteristic,
    const QByteArray &value)
{
    if (characteristic.uuid() != TX_UUID)
        return;

    QString message = QString::fromUtf8(value);

    qDebug() << "--------------------------------";
    qDebug() << "cXic_PAD -> ORANGE PI:";
    qDebug() << message;
    qDebug() << "--------------------------------";

    emit messageReceived(message);
}

// ENVIA DADES AL DEV //
void BleManager::sendMessage(const QString &message)
{
    if (!m_control || !m_service || !m_connected) {

        qDebug() << "ERROR: No hi ha conexio BLE";

        return;
    }

    if (!m_rxCharacteristic.isValid()) {

        qDebug() << "ERROR: Caracteristica RX no disponible";

        return;
    }

    if (!m_notificationsEnabled) {

        qDebug() << "ERROR: BLE encara no preparat";

        return;
    }

    QByteArray data = message.toUtf8();

    m_service->writeCharacteristic(
        m_rxCharacteristic,
        data,
        QLowEnergyService::WriteWithResponse);

    qDebug() << "ORANGE PI -> cXic_PAD:" << message;
}

// DESCONNEXIO //
void BleManager::controllerDisconnected()
{
    qDebug() << "dev desconectat";

    bool wasConnected = m_connected;

    m_connected = false;

    m_notificationsEnabled = false;

    emit connectionChanged(false);

    if (m_service) {

        m_service->deleteLater();

        m_service = nullptr;
    }

    m_rxCharacteristic = QLowEnergyCharacteristic();

    m_txCharacteristic = QLowEnergyCharacteristic();

    if (!m_manualDisconnect) {

        qDebug() << "Intentant reconectar en 3 segons...";

        m_reconnectTimer->start(3000);
    }

    Q_UNUSED(wasConnected);
}

// ESTAT DEL CONTROLADOR //
void BleManager::controllerStateChanged(
    QLowEnergyController::ControllerState state)
{
    qDebug() << "Estat del controlador BLE:" << state;
}

// NETEJAR //
void BleManager::cleanupConnection()
{
    if (m_service) {

        delete m_service;

        m_service = nullptr;
    }

    if (m_control) {

        QLowEnergyController *oldControl = m_control;

        m_control = nullptr;

        oldControl->disconnectFromDevice();

        oldControl->deleteLater();
    }

    m_connected = false;

    m_notificationsEnabled = false;

    m_rxCharacteristic = QLowEnergyCharacteristic();

    m_txCharacteristic = QLowEnergyCharacteristic();
}

// CONSULTAR CONNEXIO //
bool BleManager::isConnected() const
{
    return m_connected;
}

// REINTENTAR CONNEXION //
void BleManager::reconnectTimeout()
{
    if (m_manualDisconnect || m_connected)
        return;

    qDebug() << "Reintentant conexio BLE...";

    startDeviceDiscovery();
}
