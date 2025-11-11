#include "RightTriangle.h"

RightTriangle::RightTriangle(double a_, double b_) : a(a_), b(b_) {}

double RightTriangle::area() const {
    return 0.5 * a * b;
}

void RightTriangle::show() const {
    cout << "RightTriangle: a = " << a
        << ", b = " << b
        << ", area = " << area() << endl;
}
