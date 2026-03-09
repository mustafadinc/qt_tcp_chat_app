#ifndef TCPIPSERVER_H
#define TCPIPSERVER_H

#include <QMainWindow>
#include <QtNetwork/QTcpServer>
#include <QtNetwork/QTcpSocket>
#include <QString>
#include <QByteArray>
#include <QMessageBox>
#include <QList>

QT_BEGIN_NAMESPACE
namespace Ui {
class TcpIpServer;
}
QT_END_NAMESPACE

class TcpIpServer : public QMainWindow
{
    Q_OBJECT

public:
    TcpIpServer(QWidget *parent = nullptr);
    ~TcpIpServer();
private slots:
    void newConnection();
    void ReadFromDataSocket();

private:
    Ui::TcpIpServer *ui;
    QTcpServer *TcpServer;
    QList<QTcpSocket*> Client_Connection_List;
    void AddNewClientConnections(QTcpSocket *socket);

};
#endif // TCPIPSERVER_H
