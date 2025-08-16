#include "widget.h"
#include "ui_widget.h"
#include <QMessageBox>

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);

    socket= new QTcpSocket;

    connect(socket, &QTcpSocket::connected, [this](){  //连接成功会发出一个信号
        QMessageBox::information(this, "连接提示", "您已连接成功");
    });
    connect(socket, &QTcpSocket::disconnected, [this](){
       QMessageBox::warning(this, "断开提示","您已断开连接");
    });
    connect(socket, &QTcpSocket::readyRead, this, &Widget::read_msg);

    //服务器ip和端口//
    server_port =9999;
    server_ip ="192.168.66.178";
    //连接服务器
    socket->connectToHost((QHostAddress)server_ip, server_port); //quint16就是unsigned short类型
}

Widget::~Widget()
{
    delete ui;
}


//注册按钮
void Widget::on_register_pushButton_clicked()
{
    username= ui->username_lineEdit->text();
    password= ui->password_lineEdit->text();
    username_password ="regst:"+username+","+password;
    QByteArray b;
    b.append(username_password.toUtf8());
    socket->write(b);  //发送
}

//登录按钮
void Widget::on_login_pushButton_clicked()
{
    username= ui->username_lineEdit->text();
    password= ui->password_lineEdit->text();
    username_password ="login:"+username+","+password;
    QByteArray b;
    b.append(username_password.toUtf8());
    socket->write(b);  //发送
}

void Widget::read_msg()
{
    if(!connection_status)  //如果没连上，把收到的信息在这里处理。连上了的话就不能用readAll抢数据了
    {
        QByteArray msg_arr= socket->readAll();
        QString msg= QString(msg_arr);

        if(msg == "LoginSucc")  //连接成功
        {
            QMessageBox::information(this, "log","log success");

            connection_status= 1;
            this->hide();
            Chat *c =new Chat(socket);  //必须放在堆区，不然离开作用域就没了
            c->show();
        }
        else if(msg == "LoginFail")
            QMessageBox::warning(this, "log","log fail, check username and password");
        else if(msg == "RegstSucc")
            QMessageBox::information(this, "register","register success");
        else if(msg == "RegstReap")
            QMessageBox::warning(this, "register","register fail, username is existed");
        else if(msg == "RegstFail")
            QMessageBox::warning(this, "register","register fail, unknowed fault");
    }
}
