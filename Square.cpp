#include "Square.h"
#include <stdexcept>
#include <cmath>

Square::Square(double s, const std::string& n) : Rectangle(s, s, n), side(s)
{
    if (!validDimension(s))
    {
        throw std::invalid_argument("Invalid side length.");
    }
    calcArea();
}

double Square::getSide() const
{
    return side;
}

void Square::setLength(double l)
{
    setSide(l);
}

void Square::setWidth(double w)
{
    setSide(w);
}
void Square::setSide(double s)
{
    if (!validDimension(s))
    {
        throw std::invalid_argument("Invalid side length.");
    }

    if (!std::isfinite(s * s))
    {
        throw std::invalid_argument("Area overflow.");
    }
    
    side = s;
    Rectangle::setLength(s);
    Rectangle::setWidth(s);
}