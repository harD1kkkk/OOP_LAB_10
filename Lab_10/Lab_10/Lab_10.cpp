#include "Rectangle.h"
#include "Circle.h"
#include "RightTriangle.h"
#include "Trapezoid.h"

int main() {
    Shape* shapes[4];

    shapes[0] = new Rectangle(4, 6);
    shapes[1] = new Circle(3);
    shapes[2] = new RightTriangle(3, 4);
    shapes[3] = new Trapezoid(3, 5, 4);

    cout << "=== Shapes Information ===" << endl;

    for (int i = 0; i < 4; i++) {
        shapes[i]->show();
        delete shapes[i];
    }

    return 0;
}
