#include "BasicShape.h"
#include <stdexcept>
#include <cmath>

// Invariant: name must not be blank.
// Area must be finite and consistent with
// the actual dimensions of the derived shape.
BasicShape::BasicShape(const std::string& n) : area(0.0)
{
    setName(n);
}

double BasicShape::getArea() const
{
    return area;
}

std::string BasicShape::getName() const
{
    return name;
}

bool BasicShape::validName(const std::string& n)
{
    return n.find_first_not_of(" \t\n\r\f\v") != std::string::npos;
}

void BasicShape::setName(const std::string& n)
{
    if (!validName(n))
    {
        throw std::invalid_argument("Name cannot be blank.");
    }
    name = n;
}

void BasicShape::setArea(double a)
{
    if (!std::isfinite(a) || a < 0.0)
    {
        throw std::invalid_argument("Invalid area.");
    }
    area = a;
}
