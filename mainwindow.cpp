#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QToolBar>
#include <QAction>
#include <QMessageBox>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    // 创建工具栏
    QToolBar *toolBar = addToolBar("工具栏");

    // 创建一个 Action，设置图标和提示文字
    QAction *aboutAction = new QAction(QIcon(":/icons/user-line.svg"), "About", this);
    toolBar->addAction(aboutAction);

    // 点击信号连接到槽函数
    connect(aboutAction, &QAction::triggered, this, [=]() {
        QMessageBox::about(this, "关于",
                           "姓名：郭才哲\n"
                           "学号：2022414040211\n"
                           "课程：Qt应用程序");
    });
}

MainWindow::~MainWindow()
{
    delete ui;
}
