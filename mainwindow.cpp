#include "mainwindow.h"
#include "./ui_mainwindow.h"

#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QWidget>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    // sets up central widget
    QWidget *central = new QWidget(this);
    setCentralWidget(central);


    // sets up layout
    QVBoxLayout *mainLayout = new QVBoxLayout();
    central->setLayout(mainLayout);
    QVBoxLayout *chatHistoryLayout = new QVBoxLayout();
    mainLayout->addLayout(chatHistoryLayout);
    QHBoxLayout *inputBarLayout = new QHBoxLayout();
    mainLayout->addLayout(inputBarLayout);


    // adds widgets to their respective layouts and styles them
    inputBar = new QTextEdit();
    inputBar->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);
    inputBar->setMinimumSize(200,50);
    inputBarLayout->addWidget(inputBar, 1 , Qt::AlignLeft);

    enterButton = new QPushButton("Send");
    enterButton->setSizePolicy(QSizePolicy::Fixed,QSizePolicy::Fixed);
    enterButton->setFixedSize(80,60);
    inputBarLayout->addWidget(inputBar, 1, Qt::AlignRight);


}

MainWindow::~MainWindow()
{
    delete ui;
}


