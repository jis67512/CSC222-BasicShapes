#ifndef CIRCLE_H
#define CIRCLE_H

#include "BasicShape.h"

// Invariant: center coordinates must be finite.
// Radius must be finite and greater than zero.
// Area must equal pi * radius squared.
// All BasicShape invariants must also hold.
class Circle : public BasicShape
{
private:
    double xCenter;
    double yCenter;
    double radius;

    static bool validCoordinate(double value);
    static bool validRadius(double value);

public:
    Circle(double x, double y, double r, const std::string& n = "Circle");
    
    double getXCenter() const;
    double getYCenter() const;
    double getRadius() const;

    void setXCenter(double x);
    void setYCenter(double y);
    void setRadius(double r);

    void calcArea() override;
};

#endif