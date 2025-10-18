#ifndef Complex_H
#define Complex_H

#include "math.h"


class Complex
{
private:
    double re, im;
public:
    Complex(double re, double im);
    friend Complex operator+(Complex a, Complex b);
    friend Complex operator-(Complex a, Complex b);
    friend Complex operator*(Complex a, Complex b);
    double abs();
    double get_re();
    double get_im();
};

#endif // Complex_H
