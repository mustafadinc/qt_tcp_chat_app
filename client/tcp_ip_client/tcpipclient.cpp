#include "tcpipclient.h"
#include "ui_tcpipclient.h"

TcpIpClient::TcpIpClient(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::TcpIpClient)
{
    ui->setupUi(this);
}

TcpIpClient::~TcpIpClient()
{
    delete ui;
}
