#include "Rectangle.h"
#include <stdexcept>
#include <cmath>

double Rectangle::getLength() const
{
    return length;
}

double Rectangle::getWidth() const
{
    return width;
}

bool Rectangle::validDimension(double value)
{
    return std::isfinite(value) && value > 0.0;
}

void Rectangle::calcArea()
{
    double area = length * width;
    setArea(area);
}

Rectangle::Rectangle(double l, double w, const std::string& n) : BasicShape(n), length(l), width(w)
{
    if (!validDimension(l) || !validDimension(w))
    {
        throw std::invalid_argument("Invalid dimensions.");
    }
    calcArea();
}

void Rectangle::setLength(double l)
{
    if (!validDimension(l))
    {
        throw std::invalid_argument("Invalid length.");
    }

    if (!std::isfinite(l * width))
    {
        throw std::invalid_argument("Area overflow.");
    }
    length = l;
    calcArea();
}

void Rectangle::setWidth(double w)
{
    if (!validDimension(w))
    {
        throw std::invalid_argument("Invalid width.");
    }

    if (!std::isfinite(length * w))
    {
        throw std::invalid_argument("Area overflow.");
    }
    width = w;
    calcArea();
}
