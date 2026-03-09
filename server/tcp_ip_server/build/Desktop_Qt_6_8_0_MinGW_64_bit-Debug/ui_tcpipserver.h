/********************************************************************************
** Form generated from reading UI file 'tcpipserver.ui'
**
** Created by: Qt User Interface Compiler version 6.8.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_TCPIPSERVER_H
#define UI_TCPIPSERVER_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_TcpIpServer
{
public:
    QWidget *centralwidget;
    QTextEdit *textEdit;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *TcpIpServer)
    {
        if (TcpIpServer->objectName().isEmpty())
            TcpIpServer->setObjectName("TcpIpServer");
        TcpIpServer->resize(800, 600);
        centralwidget = new QWidget(TcpIpServer);
        centralwidget->setObjectName("centralwidget");
        textEdit = new QTextEdit(centralwidget);
        textEdit->setObjectName("textEdit");
        textEdit->setGeometry(QRect(170, 60, 231, 151));
        TcpIpServer->setCentralWidget(centralwidget);
        menubar = new QMenuBar(TcpIpServer);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 22));
        TcpIpServer->setMenuBar(menubar);
        statusbar = new QStatusBar(TcpIpServer);
        statusbar->setObjectName("statusbar");
        TcpIpServer->setStatusBar(statusbar);

        retranslateUi(TcpIpServer);

        QMetaObject::connectSlotsByName(TcpIpServer);
    } // setupUi

    void retranslateUi(QMainWindow *TcpIpServer)
    {
        TcpIpServer->setWindowTitle(QCoreApplication::translate("TcpIpServer", "TcpIpServer", nullptr));
    } // retranslateUi

};

namespace Ui {
    class TcpIpServer: public Ui_TcpIpServer {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_TCPIPSERVER_H
