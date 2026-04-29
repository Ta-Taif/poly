#include "Square.h"

Square::Square(double s, const std::string& n)
    : Rectangle(s, s, n), side(s) {
    setName(n);
}

void Square::setSide(double s) {
    side = s;
    setLength(s);
    setWidth(s);
    
}
