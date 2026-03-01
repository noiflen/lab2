#include "compleks.h"
#include <iostream>
#include <cmath>
using namespace std;

Complex::Complex() {
    re = 0;
    im = 0;
}

Complex::Complex(double x, double y) {
    re = x;
    im = y;
}

double Complex::get_re() { return re; }
double Complex::get_im() { return im; }
void Complex::set_re(double x) { re = x; }
void Complex::set_im(double y) { im = y; }

double Complex::Abs() {
    return sqrt(re * re + im * im);
}

double Complex::Arg() {
    return atan2(im, re);
}

void Complex::Print() {
    cout << re;
    if (im >= 0) {
        cout << " + i * " << im;
    }
    else {
        cout << " - i * " << -im;
    }
    cout << endl;
}

void Complex::TrigPrint() {
    double rho = Abs();
    double phi = Arg();
    cout << rho << " * (cos(" << phi << ") + i * sin(" << phi << "))" << endl;
}

void Complex::ExpPrint() {
    double rho = Abs();
    double phi = Arg();
    cout << rho << " * e^(i * " << phi << ")" << endl;
}

Complex Complex::Add(Complex z) {
    double nr = re + z.get_re();
    double ni = im + z.get_im();
    return Complex(nr, ni);
}

Complex Complex::Sub(Complex z) {
    double nr = re - z.get_re();
    double ni = im - z.get_im();
    return Complex(nr, ni);
}

Complex Complex::Mult(Complex z) {
    double nr = re * z.get_re() - im * z.get_im();
    double ni = re * z.get_im() + im * z.get_re();
    return Complex(nr, ni);
}

Complex Complex::Div(Complex z) {
    double d = z.get_re() * z.get_re() + z.get_im() * z.get_im();
    if (d == 0) {
        cout << "Ошибка: деление на ноль!" << endl;
        return Complex(0, 0);
    }
    double nr = (re * z.get_re() + im * z.get_im()) / d;
    double ni = (im * z.get_re() - re * z.get_im()) / d;
    return Complex(nr, ni);
}