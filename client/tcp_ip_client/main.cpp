#include "tcpipclient.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    TcpIpClient w;
    w.show();
    return a.exec();
}
