#ifndef TCPIPCLIENT_H
#define TCPIPCLIENT_H

#include <QMainWindow>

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

private:
    Ui::TcpIpClient *ui;
};
#endif // TCPIPCLIENT_H
