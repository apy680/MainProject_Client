#ifndef CHAT_H
#define CHAT_H

#include <QWidget>
#include <QTcpSocket>

namespace Ui {
class Chat;
}

class Chat : public QWidget
{
    Q_OBJECT

public:
    explicit Chat(QTcpSocket *socket_pass, QWidget *parent = nullptr);
    ~Chat();

private slots:
    void on_send_pushButton_clicked();
    void read_msg();

private:
    Ui::Chat *ui;
    QTcpSocket *socket;
    QString all_text;
};

#endif // CHAT_H
