#include "Circle.h"
#include <cmath>

const int PI = 3.14159265358979323846;


Circle::Circle(double r) : radius(r) {}

double Circle::area() const {
    return PI * radius * radius;
}

void Circle::show() const {
    cout << "Circle: radius = " << radius
        << ", area = " << area() << endl;
}
