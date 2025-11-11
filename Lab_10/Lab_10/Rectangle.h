#pragma once
#include "Shape.h"

class Rectangle : public Shape {
private:
    double width, height;
public:
    Rectangle(double w = 0, double h = 0);
    double area() const override;
    void show() const override;
};
