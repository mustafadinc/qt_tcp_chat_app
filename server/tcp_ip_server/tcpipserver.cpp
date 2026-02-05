#include "tcpipserver.h"
#include "ui_tcpipserver.h"

TcpIpServer::TcpIpServer(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::TcpIpServer)
{
    ui->setupUi(this);
}

TcpIpServer::~TcpIpServer()
{
    delete ui;
}
