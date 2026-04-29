#define _USE_MATH_DEFINES
#include <cmath>
#include "Circle.h"

Circle::Circle(double x, double y, double r, const std::string& n)
    : xCenter(x), yCenter(y), radius(r) {
    setName(n);
    calcArea();
}

void Circle::setXCenter(double x) {
    xCenter = x;
}

void Circle::setYCenter(double y) {
    yCenter = y;
}

void Circle::setRadius(double r) {
    radius = r;
    calcArea();
}

void Circle::calcArea() {
    double a = M_PI * radius * radius;
    setArea(a);
}
