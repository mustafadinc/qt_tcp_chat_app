#ifndef TCPIPSERVER_H
#define TCPIPSERVER_H

#include <QMainWindow>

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

private:
    Ui::TcpIpServer *ui;
};
#endif // TCPIPSERVER_H
