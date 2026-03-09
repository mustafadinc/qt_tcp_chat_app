#include "tcpipserver.h"
#include "ui_tcpipserver.h"

TcpIpServer::TcpIpServer(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::TcpIpServer)
{
    ui->setupUi(this);
    TcpServer = new QTcpServer();
    if(TcpServer->listen(QHostAddress::Any,8080))
    {
        connect(TcpServer,SIGNAL(newConnection()),this,SLOT(newConnection()));
        QMessageBox::information(this,"Server","Server started");
    }
    else
    {
        QMessageBox::information(this,"Server","Server start fail");

    }

}

TcpIpServer::~TcpIpServer()
{
    delete ui;
}

void TcpIpServer::newConnection()
{
    while(TcpServer->hasPendingConnections())
    {
        AddNewClientConnections(TcpServer->nextPendingConnection());
    }
}

void TcpIpServer::AddNewClientConnections(QTcpSocket *socket)
{
    Client_Connection_List.append(socket);
    connect(socket,SIGNAL(readyRead()),this, SLOT(ReadFromDataSocket()));
    QString OnlineUser = QString::number(socket->socketDescriptor());
    foreach (QTcpSocket *socket, Client_Connection_List) {
        socket->write(OnlineUser.toStdString().c_str());
    }
    ui->textEdit->append(OnlineUser);
}

void TcpIpServer::ReadFromDataSocket()
{
    QTcpSocket *socket = reinterpret_cast<QTcpSocket*>(sender());
    QByteArray msg_from_server = socket->readAll();
    QString msg = QString::fromStdString(msg_from_server.toStdString().c_str());
    foreach (QTcpSocket *socket, Client_Connection_List) {
        socket->write(msg.toStdString().c_str());
    }
    ui->textEdit->append(msg);

}
