#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "juliawidget.h"


MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    julia = new JuliaWidget(this);
    ui->setupUi(this);
    ui->horizontalLayout_5->addWidget(julia);
    double im = julia->get_c().get_im();
    double re = julia->get_c().get_re();

    std::string s = std::to_string(im) + " " + std::to_string(re);
    ui->label->setText(QString::fromStdString(s));

}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_RealSlider_valueChanged(int value)
{
    double realPart = value / 100.0;
    julia->set_c_real(realPart);
    double im = julia->get_c().get_im();
    double re = julia->get_c().get_re();

    std::string s = std::to_string(im) + " " + std::to_string(re);
    ui->label->setText(QString::fromStdString(s));
}


void MainWindow::on_RealSlider_sliderReleased()
{
    julia->update();

}

void MainWindow::on_ImaginarySlider_valueChanged(int value)
{
    double imPart = value / 100.0;
    julia->set_c_imaginary(imPart);
    double im = julia->get_c().get_im();
    double re = julia->get_c().get_re();

    std::string s = std::to_string(im) + " " + std::to_string(re);
    ui->label->setText(QString::fromStdString(s));
}





void MainWindow::on_ImaginarySlider_sliderReleased()
{
    julia->update();
}







void MainWindow::on_MandelbrotPushButton_clicked()
{
    julia->setFractal(Mandelbrot);
    julia->setPoints(3.0, -3.0, 3.0, -3.0);
    julia->update();
}


void MainWindow::on_JuliaPushButton_clicked()
{
    julia->setFractal(Julia);
    julia->setPoints(3.0, -3.0, 3.0, -3.0);
    julia->update();
}



void MainWindow::on_verticalSlider_valueChanged(int value)
{
    julia->setMaxIter(value);
}


void MainWindow::on_verticalSlider_sliderReleased()
{
    julia->update();
}

