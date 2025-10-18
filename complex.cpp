#include "Complex.h"


Complex::Complex(double re, double im) {
    this->re = re;
    this->im = im;
}

Complex operator+(Complex a, Complex b) {
    return Complex(a.re + b.re, a.im + b.im);
}

Complex operator-(Complex a, Complex b) {
    return Complex(a.re - b.re, a.im - b.im);
}

Complex operator*(Complex a, Complex b) {
    return Complex(a.re * b.re - a.im * b.im, a.re * b.im + a.im * b.re);
}

double Complex::abs() {
    return sqrt(this->re * this->re + this->im * this->im);
}
double Complex::get_re() {
    return this->re;
}
double Complex::get_im() {
    return this->im;
}

