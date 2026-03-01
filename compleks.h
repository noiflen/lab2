#pragma once

class Complex {
private:
    double re;
    double im;
public:
    Complex();
    Complex(double x, double y);
    double get_re();
    double get_im();
    void set_re(double x);
    void set_im(double y);
    double Abs();
    double Arg();
    void Print();
    void TrigPrint();
    void ExpPrint();
    Complex Add(Complex z);
    Complex Sub(Complex z);
    Complex Mult(Complex z);
    Complex Div(Complex z);
};
