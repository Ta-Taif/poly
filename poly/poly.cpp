#include <iostream>
#include <vector>
#include "Circle.h"
#include "Rectangle.h"
#include "Square.h"

int main() {
    Rectangle r1(4.0, 5.0, "Rect1");
    Rectangle r2(2.0, 10.0, "Rect2");
    Circle c1(0.0, 0.0, 3.0, "Circle1");
    Circle c2(1.0, 1.0, 5.0, "Circle2");
    Square s1(4.0, "Square1");

    std::vector<BasicShape*> shapes;
    shapes.push_back(&r1);
    shapes.push_back(&r2);
    shapes.push_back(&c1);
    shapes.push_back(&c2);
    shapes.push_back(&s1);

    std::cout << "Initial areas (polymorphism test):\n";
    for (BasicShape* shp : shapes) {
        std::cout << shp->getName() << " area = " << shp->getArea() << '\n';
    }

    std::cout << "\nSetter tests:\n";

    std::cout << "\n-- Circle1 setRadius(10.0)\n";
    c1.setRadius(10.0);
    std::cout << c1.getName() << " new area = " << c1.getArea() << '\n';

    std::cout << "\n-- Rect1 setLength(8.0), setWidth(2.0)\n";
    r1.setLength(8.0);
    r1.setWidth(2.0);
    std::cout << r1.getName() << " new area = " << r1.getArea() << '\n';

    std::cout << "\n-- Square1 setSide(10.0)\n";
    s1.setSide(10.0);
    std::cout << s1.getName() << " new area = " << s1.getArea() << '\n';

    std::cout << "\nFinal areas via BasicShape* (base-class state check):\n";
    for (BasicShape* shp : shapes) {
        std::cout << shp->getName() << " area = " << shp->getArea() << '\n';
    }

    return 0;
}
