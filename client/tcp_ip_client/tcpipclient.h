#ifndef TCPIPCLIENT_H
#define TCPIPCLIENT_H

#include <QMainWindow>
#include <QtNetwork/QTcpSocket>
#include <QtNetwork/QHostAddress>
#include <QMessageBox>
#include <QByteArray>
#include <QString>

QT_BEGIN_NAMESPACE
namespace Ui {
class TcpIpClient;
}
QT_END_NAMESPACE

class TcpIpClient : public QMainWindow
{
    Q_OBJECT

public:
    TcpIpClient(QWidget *parent = nullptr);
    ~TcpIpClient();


private slots:
    void on_pushButton_Send_clicked();
    void ReadDataFromServer();

private:
    Ui::TcpIpClient *ui;
    QTcpSocket *socket;

};
#endif // TCPIPCLIENT_H
