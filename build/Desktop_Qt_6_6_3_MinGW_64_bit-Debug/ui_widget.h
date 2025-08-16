/********************************************************************************
** Form generated from reading UI file 'widget.ui'
**
** Created by: Qt User Interface Compiler version 6.6.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_WIDGET_H
#define UI_WIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Widget
{
public:
    QLabel *label;
    QLabel *label_2;
    QLineEdit *password_lineEdit;
    QLineEdit *username_lineEdit;
    QPushButton *register_pushButton;
    QPushButton *login_pushButton;

    void setupUi(QWidget *Widget)
    {
        if (Widget->objectName().isEmpty())
            Widget->setObjectName("Widget");
        Widget->resize(800, 472);
        label = new QLabel(Widget);
        label->setObjectName("label");
        label->setGeometry(QRect(180, 130, 201, 41));
        label_2 = new QLabel(Widget);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(180, 270, 191, 31));
        password_lineEdit = new QLineEdit(Widget);
        password_lineEdit->setObjectName("password_lineEdit");
        password_lineEdit->setGeometry(QRect(400, 270, 201, 41));
        username_lineEdit = new QLineEdit(Widget);
        username_lineEdit->setObjectName("username_lineEdit");
        username_lineEdit->setGeometry(QRect(400, 130, 201, 41));
        register_pushButton = new QPushButton(Widget);
        register_pushButton->setObjectName("register_pushButton");
        register_pushButton->setGeometry(QRect(180, 350, 121, 51));
        QFont font;
        font.setFamilies({QString::fromUtf8("Agency FB")});
        font.setPointSize(12);
        register_pushButton->setFont(font);
        login_pushButton = new QPushButton(Widget);
        login_pushButton->setObjectName("login_pushButton");
        login_pushButton->setGeometry(QRect(450, 350, 111, 51));
        login_pushButton->setFont(font);

        retranslateUi(Widget);

        QMetaObject::connectSlotsByName(Widget);
    } // setupUi

    void retranslateUi(QWidget *Widget)
    {
        Widget->setWindowTitle(QCoreApplication::translate("Widget", "Widget", nullptr));
        label->setText(QCoreApplication::translate("Widget", "<html><head/><body><p><span style=\" font-size:12pt;\">\347\224\250\346\210\267\345\220\215\357\274\232</span></p></body></html>", nullptr));
        label_2->setText(QCoreApplication::translate("Widget", "<html><head/><body><p><span style=\" font-size:12pt;\">\345\257\206\347\240\201\357\274\232</span></p></body></html>", nullptr));
        register_pushButton->setText(QCoreApplication::translate("Widget", "\346\263\250\345\206\214", nullptr));
        login_pushButton->setText(QCoreApplication::translate("Widget", "\347\231\273\345\275\225", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Widget: public Ui_Widget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_WIDGET_H
