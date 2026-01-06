#include "loginpage.h"
#include <QVBoxLayout>
#include <QHBoxLayout>


LoginPage::LoginPage(QWidget *parent) : QWidget(parent){

    // sets up main layouts along with child layouts and adds them to main layout
    QVBoxLayout *mainLayout = new QVBoxLayout(this);
    QHBoxLayout *userInputLayout = new QHBoxLayout(this);
    mainLayout->addLayout(userInputLayout);
    userInputLayout->addStretch();
    QHBoxLayout *passInputLayout = new QHBoxLayout(this);
    mainLayout->addLayout(passInputLayout);
    passInputLayout->addStretch();
    QVBoxLayout *enterLayout = new QVBoxLayout(this);
    mainLayout->addLayout(enterLayout);


    // adds label and edit line widgets to their corresponding layouts
    userText = new QLabel(this);
    userText->setText("User Name: ");
    userInputLayout->addWidget(userText);
    userEdit = new QLineEdit(this);
    userEdit->setPlaceholderText("Enter here..");
    userInputLayout->addWidget(userEdit);

    passText = new QLabel(this);
    passText->setText("Pass Word: ");
    passInputLayout->addWidget(passText);
    passEdit = new QLineEdit(this);
    passEdit->setPlaceholderText("Enter here..");
    passInputLayout->addWidget(passEdit);


    // adds button and label widgets
    statusLabel = new QLabel("Status: N/A", this);

    enterLayout->addWidget(statusLabel);
    enterButton = new QPushButton("Enter", this);
    enterLayout->addWidget(enterButton);


    // connects enter button to login function to check if inputted user and pass is correct
    connect(enterButton, &QPushButton::clicked, this, &LoginPage::login);

}

void LoginPage::login(){
    QString user = userEdit->text();
    QString pass = passEdit->text();

    if(user == "gabe" && pass == "1723"){
        statusLabel->setText("Status: Correct");
        emit loginSuccess();
    }
    else{
        statusLabel->setText("Status: Incorrect");
    }
}

