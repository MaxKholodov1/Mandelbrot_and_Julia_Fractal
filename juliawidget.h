#ifndef JULIAWIDGET_H
#define JULIAWIDGET_H
#pragma once
#include <QWidget>
#include "complex.h"
enum FractalType {
    Julia,
    Mandelbrot
};

class JuliaWidget : public QWidget {
    Q_OBJECT
public:
    explicit JuliaWidget(QWidget *parent = nullptr);
    void set_c_real(double real);
    void set_c_imaginary(double im);
    void setFractal(FractalType type);
    void setPoints(double new_mx_re, double new_mn_re, double new_mx_im, double new_mn_im);
    void setMaxIter(int iter);
    Complex get_c();
protected:
    void paintEvent(QPaintEvent *event) override;
    void mousePressEvent(QMouseEvent *event) override;
    void mouseMoveEvent(QMouseEvent *event) override;
    void mouseReleaseEvent(QMouseEvent *event) override;
private:
    double mx_re, mn_re;
    double mx_im, mn_im;
    Complex c;
    QImage image;
    FractalType currentFractal = Julia;

    QPoint startPoint;
    QRect selectionRect;
    bool isSelecting = false;
};

#endif // JULIAWIDGET_H
