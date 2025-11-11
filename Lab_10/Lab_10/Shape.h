#pragma once
#include <iostream>
using namespace std;

class Shape {
public:
    virtual double area() const = 0;   // чисто віртуальна функція
    virtual void show() const = 0;     // віртуальна функція
    virtual ~Shape() {}                // віртуальний деструктор
};
