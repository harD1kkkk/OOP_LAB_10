#pragma once
#include "Shape.h"
#include <cmath>

class Circle : public Shape {
private:
    double radius;
public:
    Circle(double r = 0);
    double area() const override;
    void show() const override;
};
