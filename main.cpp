#include "mainwindow.h"
#include "loginpage.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);

    MainWindow mainWindow;
    LoginPage loginWindow;

    QObject::connect(&loginWindow, &LoginPage::loginSuccess, [&](){
        loginWindow.close();
        mainWindow.show();
    });

    loginWindow.show();
    return a.exec();
}
