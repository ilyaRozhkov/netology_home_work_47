#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    ui->radioButton_1->setObjectName("radioButtonFirst");
    ui->radioButton_2->setObjectName("radioButtonSecond");

    ui->comboBox->addItems({
        "Вариант 1",
        "Вариант 2",
        "Вариант 3",
        "Вариант 4",
        "Вариант 5"
    });

    ui->pushButton->setText("Увеличить на 10%");

    ui->pushButton->setCheckable(true);

    ui->progressBar->setMinimum(0);
    ui->progressBar->setMaximum(100);
    ui->progressBar->setValue(0);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_pushButton_clicked()
{
    int next = ui->progressBar->value() + 10;

    if (next > ui->progressBar->maximum())
        next = 0;

    ui->progressBar->setValue(next);
}