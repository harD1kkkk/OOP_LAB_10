#include "Trapezoid.h"

Trapezoid::Trapezoid(double a_, double b_, double h_) : a(a_), b(b_), h(h_) {}

double Trapezoid::area() const {
    return 0.5 * (a + b) * h;
}

void Trapezoid::show() const {
    cout << "Trapezoid: a = " << a
        << ", b = " << b
        << ", h = " << h
        << ", area = " << area() << endl;
}
