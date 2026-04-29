#include "Rectangle.h"

Rectangle::Rectangle(double l, double w, const std::string& n)
    : length(l), width(w) {
    setName(n);
    calcArea();
}

void Rectangle::setLength(double l) {
    length = l;
    calcArea();
}

void Rectangle::setWidth(double w) {
    width = w;
    calcArea();
}

void Rectangle::calcArea() {
    double a = length * width;
    setArea(a);
}
