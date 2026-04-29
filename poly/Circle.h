#ifndef CIRCLE_H
#define CIRCLE_H

#include "BasicShape.h"

class Circle : public BasicShape {
private:
    double xCenter;
    double yCenter;
    double radius;

public:
    Circle(double x, double y, double r, const std::string& n = "Circle");

    double getXCenter() const { return xCenter; }
    double getYCenter() const { return yCenter; }
    double getRadius() const { return radius; }

    void setXCenter(double x);
    void setYCenter(double y);
    void setRadius(double r);

    void calcArea() override;
};

#endif
