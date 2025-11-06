#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "sec_dialog.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
}

MainWindow::~MainWindow()
{
    delete ui;
}


void MainWindow::on_pushButton_clicked()
{
    sec_Dialog sec_Dialog;     // Creates the dialog object
    sec_Dialog.setModal(true); // Makes the dialog modal (blocks other windows)
    sec_Dialog.exec();         // Displays the dialog and waits until user closes it
}

