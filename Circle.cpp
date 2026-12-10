#include "Circle.h"
#include <stdexcept>
#include <cmath>

const double PI = 3.14159265358979323846;

double Circle::getXCenter() const
{
    return xCenter;
}

double Circle::getYCenter() const
{
    return yCenter;
}

double Circle::getRadius() const
{
    return radius;
}
bool Circle::validCoordinate(double value)
{
    return std::isfinite(value);
}

bool Circle::validRadius(double value)
{
    return std::isfinite(value) && value > 0.0;
}

Circle::Circle(double x, double y, double r, const std::string& n) : BasicShape(n), xCenter(x), yCenter(y), radius(r)
{
    if (!validCoordinate(x) || !validCoordinate(y))
    {
        throw std::invalid_argument("Invalid center coordinates.");
    }
    if (!validRadius(r))
    {
        throw std::invalid_argument("Invalid radius.");
    }
    calcArea();
}

void Circle::calcArea()
{
    double area = PI * radius * radius;
    setArea(area);
}

void Circle::setXCenter(double x)
{
    if (!validCoordinate(x))
    {
        throw std::invalid_argument("Invalid x-coordinate.");
    }
    xCenter = x;
}

void Circle::setYCenter(double y)
{
    if (!validCoordinate(y))
    {
        throw std::invalid_argument("Invalid y-coordinate.");
    }
    yCenter = y;
}

void Circle::setRadius(double r)
{
    if (!validRadius(r))
    {
        throw std::invalid_argument("Invalid radius.");
    }

    if(!std::isfinite(PI * r * r))
    {
        throw std::invalid_argument("Area would be infinite.");
    }
    radius = r;
    calcArea();
}
