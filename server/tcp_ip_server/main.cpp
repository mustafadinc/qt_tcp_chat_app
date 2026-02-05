#include "tcpipserver.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    TcpIpServer w;
    w.show();
    return a.exec();
}
