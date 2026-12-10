#ifndef RECTANGLE_H
#define RECTANGLE_H

#include "BasicShape.h"

// Invariant: length and width must be finite
// and greater than zero.
// Area must equal length * width.
// All BasicShape invariants must also hold.

class Rectangle : public BasicShape
{
private:
    double length;
    double width;

protected:
    static bool validDimension(double value);

public:
    Rectangle(double l, double w, const std::string& n = "Rectangle");

    double getLength() const;
    double getWidth() const;

    virtual void setLength(double l);
    virtual void setWidth(double w);

    void calcArea() override;
};

#endif