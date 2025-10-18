#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include "juliawidget.h"


QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_RealSlider_valueChanged(int value);

    void on_RealSlider_sliderReleased();

    void on_ImaginarySlider_valueChanged(int value);


    void on_ImaginarySlider_sliderReleased();


    void on_MandelbrotPushButton_clicked();

    void on_JuliaPushButton_clicked();

    void on_verticalSlider_valueChanged(int value);

    void on_verticalSlider_sliderReleased();

private:
    Ui::MainWindow *ui;
    JuliaWidget *julia;
};
#endif // MAINWINDOW_H
