#pragma once
#include "Shape.h"

class RightTriangle : public Shape {
private:
    double a, b;
public:
    RightTriangle(double a_ = 0, double b_ = 0);
    double area() const override;
    void show() const override;
};
