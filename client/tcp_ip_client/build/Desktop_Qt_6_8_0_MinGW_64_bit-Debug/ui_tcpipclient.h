/********************************************************************************
** Form generated from reading UI file 'tcpipclient.ui'
**
** Created by: Qt User Interface Compiler version 6.8.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_TCPIPCLIENT_H
#define UI_TCPIPCLIENT_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_TcpIpClient
{
public:
    QWidget *centralwidget;
    QGridLayout *gridLayout;
    QLineEdit *lineEdit_msg;
    QPushButton *pushButton_Send;
    QTextEdit *textEdit_Client;
    QComboBox *comboBox_online_users;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *TcpIpClient)
    {
        if (TcpIpClient->objectName().isEmpty())
            TcpIpClient->setObjectName("TcpIpClient");
        TcpIpClient->resize(800, 600);
        centralwidget = new QWidget(TcpIpClient);
        centralwidget->setObjectName("centralwidget");
        gridLayout = new QGridLayout(centralwidget);
        gridLayout->setObjectName("gridLayout");
        lineEdit_msg = new QLineEdit(centralwidget);
        lineEdit_msg->setObjectName("lineEdit_msg");

        gridLayout->addWidget(lineEdit_msg, 0, 0, 1, 1);

        pushButton_Send = new QPushButton(centralwidget);
        pushButton_Send->setObjectName("pushButton_Send");

        gridLayout->addWidget(pushButton_Send, 0, 1, 1, 1);

        textEdit_Client = new QTextEdit(centralwidget);
        textEdit_Client->setObjectName("textEdit_Client");

        gridLayout->addWidget(textEdit_Client, 1, 0, 1, 1);

        comboBox_online_users = new QComboBox(centralwidget);
        comboBox_online_users->setObjectName("comboBox_online_users");

        gridLayout->addWidget(comboBox_online_users, 2, 0, 1, 1);

        TcpIpClient->setCentralWidget(centralwidget);
        menubar = new QMenuBar(TcpIpClient);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 22));
        TcpIpClient->setMenuBar(menubar);
        statusbar = new QStatusBar(TcpIpClient);
        statusbar->setObjectName("statusbar");
        TcpIpClient->setStatusBar(statusbar);

        retranslateUi(TcpIpClient);

        QMetaObject::connectSlotsByName(TcpIpClient);
    } // setupUi

    void retranslateUi(QMainWindow *TcpIpClient)
    {
        TcpIpClient->setWindowTitle(QCoreApplication::translate("TcpIpClient", "TcpIpClient", nullptr));
        pushButton_Send->setText(QCoreApplication::translate("TcpIpClient", "SEND", nullptr));
    } // retranslateUi

};

namespace Ui {
    class TcpIpClient: public Ui_TcpIpClient {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_TCPIPCLIENT_H
