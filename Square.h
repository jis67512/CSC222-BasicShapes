#ifndef SQUARE_H
#define SQUARE_H

#include "Rectangle.h"

// Invariant: side must be finite and positive.
// Side, length, and width must be equal.
// Area must equal side * side.
// All inherited invariants must also hold.

class Square : public Rectangle
{
private:
    double side;

public:
    Square(double s, const std::string& n = "Square");

    double getSide() const;

    void setSide(double s);

    void setLength(double l) override;
    void setWidth(double w) override;
};

#endif