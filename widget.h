#ifndef WIDGET_H
#define WIDGET_H

#include <QWidget>
#include <QTcpSocket>
#include <QHostAddress>
#include "chat.h"

QT_BEGIN_NAMESPACE
namespace Ui { class Widget; }
QT_END_NAMESPACE

class Widget : public QWidget
{
    Q_OBJECT

public:
    Widget(QWidget *parent = nullptr);
    ~Widget();

private slots:
    void on_register_pushButton_clicked();

    void on_login_pushButton_clicked();
    void read_msg();

private:
    Ui::Widget *ui;

    QTcpSocket *socket;
    QString server_ip;
    quint16 server_port;

    QString username;
    QString password;
    QString username_password;

    bool connection_status;

};
#endif // WIDGET_H
