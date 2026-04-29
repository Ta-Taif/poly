#ifndef BASICSHAPE_H
#define BASICSHAPE_H

#include <string>
using std::string;

class BasicShape {
private:
    double area;
    string name;

public:
    BasicShape() : area(0.0), name("Shape") {}
    virtual ~BasicShape() = default;

    double getArea() const { return area; }
    void setArea(double a) { area = a; }

    string getName() const { return name; }
    void setName(const string& n) { name = n; }

    virtual void calcArea() = 0;
};

#endif
