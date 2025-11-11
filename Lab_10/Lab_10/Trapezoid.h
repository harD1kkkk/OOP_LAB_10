#pragma once
#include "Shape.h"

class Trapezoid : public Shape {
private:
    double a, b, h;
public:
    Trapezoid(double a_ = 0, double b_ = 0, double h_ = 0);
    double area() const override;
    void show() const override;
};
