#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QMessageBox>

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
    double R, L, S;
    bool ok;

    R = ui->lineEdit_R->text().toDouble(&ok);

    if(ok && R > 0)
    {
        const double PI = 3.14;

        L = 2 * PI * R;
        S = PI * R * R;

        ui->label_L->setText(QString::number(L));
        ui->label_S->setText(QString::number(S));
    }
    else
    {
        QMessageBox::warning(this,
                             "Помилка",
                             "Введіть правильне число!");

        ui->lineEdit_R->clear();

        ui->label_L->setText("0");
        ui->label_S->setText("0");
    }
}