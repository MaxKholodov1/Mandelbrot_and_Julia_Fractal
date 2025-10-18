#include "juliawidget.h"
#include <QPainter>
#include <QColor>
#include <iostream>
#include <Complex>
#include <QMouseEvent>


int MAX_ITER = 255;
double get_re(double width, double x, double mx_re, double mn_re){
    // double w2 = double(width) / 2.0;
    // return (double(x) - w2) / double(width) * (mx_re - mn_re);
    return mn_re + (mx_re - mn_re)*x/width;
}
double get_im(double height, double y, double mx_im, double mn_im){
    // double h2 = double(height) / 2.0;
    // return (-double(y) + h2) / double(height) * (mx_im - mn_im);
    return mx_im - (mx_im - mn_im)*y/height;

}
JuliaWidget::JuliaWidget(QWidget *parent)
    : QWidget(parent),
    mn_re(-3), mx_re(3),
    mn_im(-3), mx_im(3),
    c(0.1, 0.1),
    image(600, 600, QImage::Format_RGB32),
    currentFractal(Julia)
{
    setMinimumSize(600, 600);
}
void JuliaWidget::setPoints(double new_mx_re, double new_mn_re, double new_mx_im, double new_mn_im){
    mn_re = new_mn_re;
    mx_re = new_mx_re;
    mn_im = new_mn_im;
    mx_im = new_mx_im;}

void JuliaWidget::mousePressEvent(QMouseEvent *event) {
    startPoint = event->pos();
    isSelecting = true;
    // std::cout << get_re(width(), startPoint.x(), mx_re, mn_re) << ' ' << get_im(height(), startPoint.y(), mx_im, mn_im) << std::endl;
}

void JuliaWidget::mouseMoveEvent(QMouseEvent *event) {
    if (isSelecting) {
        selectionRect = QRect(startPoint, event->pos()).normalized();
        update();
    }
}

void JuliaWidget::mouseReleaseEvent(QMouseEvent *event) {
    if (!isSelecting) return;
    isSelecting = false;
    selectionRect = QRect(startPoint, event->pos()).normalized();

    double new_mn_re = get_re(width(), selectionRect.left(), mx_re, mn_re);
    double new_mx_re = get_re(width(), selectionRect.right(), mx_re, mn_re);
    double new_mn_im = get_im(height(), selectionRect.bottom(), mx_im, mn_im);
    double new_mx_im =  get_im(height(), selectionRect.top(), mx_im, mn_im);
    // std::cout << new_mn_re << " " << new_mx_re << " " << new_mn_im << " " << new_mx_im << std:: endl;
    // std::cout << this->width() << ' ' << this->height() << std::endl;
    mn_re = new_mn_re;
    mx_re = new_mx_re;
    mn_im = new_mn_im;
    mx_im = new_mx_im;

    selectionRect = QRect();
    update();
}

void JuliaWidget::paintEvent(QPaintEvent *event)
{
    Q_UNUSED(event);

    int width = this->width();
    int height = this->height();

    if (image.width() != width || image.height() != height) {
        image = QImage(width, height, QImage::Format_RGB32);
    }
    if (isSelecting){
        QPainter painter(this);
        painter.drawImage(0, 0, image);
        painter.setPen(QPen(Qt::white, 1, Qt::DashLine));
        painter.drawRect(selectionRect);
        return;
    }
    for (int y = 0; y < height; ++y) {
        for (int x = 0; x < width; ++x) {

            double re = get_re(width, x, mx_re, mn_re);
            double im = get_im(height, y, mx_im, mn_im);
            Complex z(re, im);
            int i = 0;
            QColor color;
            if (currentFractal == Julia){
                while (i < MAX_ITER) {
                    z = z*z + c;
                    if (z.abs() > 7.0) break;
                    ++i;
                }
                if (i < MAX_ITER) {
                    double t = static_cast<double>(i) / MAX_ITER;
                    t = sqrt(t);

                    int g = static_cast<int>(9*(1-t)*t*t*t*255);
                    int r = static_cast<int>(15*(1-t)*(1-t)*t*t*255);
                    int b = static_cast<int>(8.5*(1-t)*(1-t)*(1-t)*t*255);

                    color = QColor(r, g, b);
                } else {
                    color = QColor(0, 0, 0);
                }
                image.setPixel(x, y, color.rgb());
            }else{
                Complex z0 = z;
                z = Complex(0,0);
                while (i < MAX_ITER) {
                    z = z*z + z0;
                    if (z.abs() > 3.0) break;
                    ++i;
                }
                if (i < MAX_ITER) {
                    double t = static_cast<double>(i) / MAX_ITER;
                    t = sqrt(t);
                    int r = static_cast<int>(9*(1-t)*t*t*t*255);
                    int g = static_cast<int>(15*(1-t)*(1-t)*t*t*255);
                    int b = static_cast<int>(8.5*(1-t)*(1-t)*(1-t)*t*255);
                    color = QColor(r, g, b);
                } else {
                    color = QColor(0, 0, 0);
                }
                image.setPixel(x, y, color.rgb());

            }

        }
    }

    QPainter painter(this);
    painter.drawImage(0, 0, image);
}

void JuliaWidget::set_c_real(const double real)
{
    c = Complex(real, c.get_im());
}
void JuliaWidget::set_c_imaginary(const double im)
{
    c = Complex(c.get_re(), im);
}
void JuliaWidget::setFractal(FractalType type)
{
    currentFractal = type;
    update();
}
Complex JuliaWidget::get_c()
{
    return c;
}
void JuliaWidget::setMaxIter(int iter)
{
    MAX_ITER = iter;
}
