#include "chat.h"
#include "ui_chat.h"
#include <QDebug>

Chat::Chat(QTcpSocket *socket_pass, QWidget *parent) :
    QWidget(parent),
    ui(new Ui::Chat)
{
    ui->setupUi(this);

    socket= socket_pass;
    connect(socket, &QTcpSocket::readyRead, this, &Chat::read_msg);
}

Chat::~Chat()
{
    delete ui;
}

void Chat::on_send_pushButton_clicked()
{
    QString msg= ui->textEdit->toPlainText();  //获得发送框内的内容
    if(msg != "")  //如果非空
    {
       QByteArray b;
       b.append(msg.toUtf8());
       socket->write(b);  //发送
       ui->textEdit->clear();  //清空发送框
    }
}

void Chat::read_msg()
{
    QByteArray msg= socket->readAll();
    all_text = all_text+ QString(msg)+ "\n";
    ui->textBrowser->setText(all_text);
}
