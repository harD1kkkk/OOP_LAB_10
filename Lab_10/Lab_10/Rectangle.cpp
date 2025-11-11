#include "Rectangle.h"

Rectangle::Rectangle(double w, double h) : width(w), height(h) {}

double Rectangle::area() const {
    return width * height;
}

void Rectangle::show() const {
    cout << "Rectangle: width = " << width
        << ", height = " << height
        << ", area = " << area() << endl;
}
