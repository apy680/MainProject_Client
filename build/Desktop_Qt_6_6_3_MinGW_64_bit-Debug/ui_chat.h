/********************************************************************************
** Form generated from reading UI file 'chat.ui'
**
** Created by: Qt User Interface Compiler version 6.6.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CHAT_H
#define UI_CHAT_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTextBrowser>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Chat
{
public:
    QTextBrowser *textBrowser;
    QTextEdit *textEdit;
    QPushButton *send_pushButton;

    void setupUi(QWidget *Chat)
    {
        if (Chat->objectName().isEmpty())
            Chat->setObjectName("Chat");
        Chat->resize(793, 599);
        textBrowser = new QTextBrowser(Chat);
        textBrowser->setObjectName("textBrowser");
        textBrowser->setGeometry(QRect(60, 20, 661, 281));
        textEdit = new QTextEdit(Chat);
        textEdit->setObjectName("textEdit");
        textEdit->setGeometry(QRect(140, 320, 511, 141));
        send_pushButton = new QPushButton(Chat);
        send_pushButton->setObjectName("send_pushButton");
        send_pushButton->setGeometry(QRect(600, 480, 91, 41));

        retranslateUi(Chat);

        QMetaObject::connectSlotsByName(Chat);
    } // setupUi

    void retranslateUi(QWidget *Chat)
    {
        Chat->setWindowTitle(QCoreApplication::translate("Chat", "Form", nullptr));
        send_pushButton->setText(QCoreApplication::translate("Chat", "\345\217\221\351\200\201", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Chat: public Ui_Chat {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CHAT_H
