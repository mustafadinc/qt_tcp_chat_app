#include "tcpipclient.h"
#include "ui_tcpipclient.h"

TcpIpClient::TcpIpClient(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::TcpIpClient)
{
    ui->setupUi(this);
    socket = new QTcpSocket();
    socket->connectToHost(QHostAddress::LocalHost,8080);
    connect(socket,SIGNAL(readyRead()),this,SLOT(ReadDataFromServer()));
    socket->open(QIODevice::ReadWrite);
    if(socket->isOpen())
    {
        QMessageBox::information(this,"Client","Connect to the server");
    }
    else
    {
        QMessageBox::information(this,"Client","Not Connect to the server");
    }
}

TcpIpClient::~TcpIpClient()
{
    delete ui;
}



void TcpIpClient::on_pushButton_Send_clicked()
{
    if(socket)
    {
        if(socket->isOpen())
        {
            QString Message = ui->lineEdit_msg->text();
            socket->write(Message.toStdString().c_str());
        }
        else
        {
            QMessageBox::information(this,"Client","ERROR : " + socket->errorString());
        }

    }
    else
    {
        QMessageBox::information(this,"Client","ERROR : " + socket->errorString());
    }
}

void TcpIpClient::ReadDataFromServer()
{
    if(socket)
    {
        if(socket->isOpen())
        {
            QByteArray message_from_server = socket->readAll();
            QString message = QString::fromStdString(message_from_server.toStdString());
            ui->textEdit_Client->append(message);
        }
        else
        {
            QMessageBox::information(this,"Client","Error : " + socket->errorString());
        }
    }
    else
    {
        QMessageBox::information(this,"Client","Error : " + socket->errorString());
    }
}

