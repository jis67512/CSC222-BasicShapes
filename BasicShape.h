#ifndef BASICSHAPE_H
#define BASICSHAPE_H

#include <string>

// Invariant: name must not be blank.
// Area must be finite and consistent with
// the actual dimensions of the derived shape.

class BasicShape
{
private:
    double area;
    std::string name;

    static bool validName(const std::string& n);

protected:
void setArea(double a);

public:
    BasicShape(const std::string& n);

    double getArea() const;
    std::string getName() const;

    void setName(const std::string& n);

    virtual void calcArea() = 0;
    virtual ~BasicShape() {}

};

#endif