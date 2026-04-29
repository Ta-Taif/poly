#ifndef RECTANGLE_H
#define RECTANGLE_H

#include "BasicShape.h"

class Rectangle : public BasicShape {
private:
    double length;
    double width;

public:
    Rectangle(double l, double w, const std::string& n = "Rectangle");

    double getLength() const { return length; }
    double getWidth() const { return width; }

    void setLength(double l);
    void setWidth(double w);

    void calcArea() override;
};

#endif
