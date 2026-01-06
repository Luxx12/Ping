#ifndef LOGINPAGE_H
#define LOGINPAGE_H

#include <QMainWindow>
#include <QWidget>
#include <QLabel>
#include <QPushButton>
#include <QLineEdit>

class LoginPage : public QWidget
{
    Q_OBJECT
public:
    explicit LoginPage(QWidget *parent = nullptr);

signals:
    void loginSuccess();

public slots:
    void login();

private:
    QLabel *userText;
    QLabel *passText;
    QLineEdit *userEdit;
    QLineEdit *passEdit;
    QLabel *statusLabel;

    QPushButton *enterButton;
};

#endif // LOGINPAGE_H
