#include <iostream>
#include "Circle.h"
#include "Rectangle.h"
#include "Square.h"
#include <cmath>
#include <stdexcept>

using namespace std;

int main()
{
    Circle c1(0.0, 0.0, 3.0);

    cout << "Name: " << c1.getName() << endl;
    cout << "X Center: " << c1.getXCenter() << endl;
    cout << "Y Center: " << c1.getYCenter() << endl;
    cout << "Radius: " << c1.getRadius() << endl;
    cout << "Area: " << c1.getArea() << endl;
    
    cout << "\nTesting radius setter" << endl;

    c1.setRadius(5.0);

    cout << "Radius: " << c1.getRadius() << endl;
    cout << "Expected area: 78.5398" << endl;
    cout << "Actual area: " << c1.getArea() << endl;

    cout << "\nTesting center setters" << endl;

    c1.setXCenter(10.0);
    c1.setYCenter(-5.0);

    cout << "X Center: " << c1.getXCenter() << endl;
    cout << "Y Center: " << c1.getYCenter() << endl;
    cout << "Expected area: 78.5398" << endl;
    cout << "Actual area: " << c1.getArea() << endl;
    
    cout << "\nTesting invalid radius" << endl;

    try
    {
        c1.setRadius(-2.0);
    }
    catch (const std::invalid_argument& e)
    {
        cout << "Exception: " << e.what() << endl;
    }

    cout << "Expected radius: 5" << endl;
    cout << "Actual radius: " << c1.getRadius() << endl;
    cout << "Expected area: 78.5398" << endl;
    cout << "Actual area: " << c1.getArea() << endl;
    
    cout << "\nTesting area overflow" << endl;

    try
    {
        c1.setRadius(1e200);
    }
    catch (const std::invalid_argument& e)
    {
        cout << "Exception: " << e.what() << endl;
    }

    cout << "Expected radius: 5" << endl;
    cout << "Actual radius: " << c1.getRadius() << endl;
    cout << "Expected area: 78.5398" << endl;
    cout << "Actual area: " << c1.getArea() << endl;

    cout << "\nTesting Rectangle construction" << endl;

    Rectangle r1(8.0, 4.0, "Rectangle 1");

    cout << "Name: " << r1.getName() << endl;
    cout << "Length: " << r1.getLength() << endl;
    cout << "Width: " << r1.getWidth() << endl;
    cout << "Expected area: 32" << endl;
    cout << "Actual area: " << r1.getArea() << endl;

    cout << "\nTesting length setter" << endl;

    r1.setLength(10.0);

    cout << "Expected area: 40" << endl;
    cout << "Actual area: " << r1.getArea() << endl;

    cout << "\nTesting width setter" << endl;

    r1.setWidth(6.0);

    cout << "Expected area: 60" << endl;
    cout << "Actual area: " << r1.getArea() << endl;

    cout << "\nTesting invalid rectangle width" << endl;

    try
    {
        r1.setWidth(0.0);
    }
    catch (const std::invalid_argument& e)
    {
        cout << "Exception: " << e.what() << endl;
    }

    cout << "Expected width: 6" << endl;    
    cout << "Actual width: " << r1.getWidth() << endl;
    cout << "Expected area: 60" << endl;
    cout << "Actual area: " << r1.getArea() << endl;

    cout << "\nTesting Square construction" << endl;

    Square s1(4.0);

    cout << "Name: " << s1.getName() << endl;
    cout << "Side: " << s1.getSide() << endl;
    cout << "Length: " << s1.getLength() << endl;
    cout << "Width: " << s1.getWidth() << endl;
    cout << "Expected area: 16" << endl;
    cout << "Actual area: " << s1.getArea() << endl;

    cout << "\nTesting setSide" << endl;

    s1.setSide(5.0);

    cout << "Side: " << s1.getSide() << endl;
    cout << "Length: " << s1.getLength() << endl;
    cout << "Width: " << s1.getWidth() << endl;
    cout << "Expected area: 25" << endl;
    cout << "Actual area: " << s1.getArea() << endl;

    cout << "\nTesting Square through Rectangle pointer" << endl;

    Rectangle* ptr = &s1;

    ptr->setWidth(6.0);

    cout << "Side: " << s1.getSide() << endl;
    cout << "Length: " << s1.getLength() << endl;
    cout << "Width: " << s1.getWidth() << endl;
    cout << "Expected area: 36" << endl;
    cout << "Actual area: " << s1.getArea() << endl;

    cout << "\nTesting Square through Rectangle reference" << endl;

    Rectangle& ref = s1;

    ref.setLength(7.0);

    cout << "Side: " << s1.getSide() << endl;
    cout << "Length: " << s1.getLength() << endl;
    cout << "Width: " << s1.getWidth() << endl;
    cout << "Expected area: 49" << endl;
    cout << "Actual area: " << s1.getArea() << endl;

    cout << "\nTesting invalid Square side" << endl;

    try
    {
        ptr->setWidth(-3.0);
    }
    catch (const std::invalid_argument& e)
    {
        cout << "Exception: " << e.what() << endl;
    }

    cout << "Side: " << s1.getSide() << endl;
    cout << "Length: " << s1.getLength() << endl;
    cout << "Width: " << s1.getWidth() << endl;
    cout << "Expected area: 49" << endl;
    cout << "Actual area: " << s1.getArea() << endl;
    
    Circle c2(2.0, 3.0, 2.0, "Circle 2");

    Rectangle r2(6.0, 3.0, "Rectangle 2");

    BasicShape* shapes[5] = { &c1, &r1, &s1, &c2, &r2 };

    double expectedArea[5] = 
    {
        78.53981633974483,
        60.0,
        49.0,
        12.56637061435917,
        18.0
    };

    cout << "\nTesting runtime polymorphism" << endl;

    for (int i = 0; i < 5; i++)
    {
        shapes[i]->calcArea();

        cout << "Name: " << shapes[i]->getName() << endl;
        cout << "Actual area: " << shapes[i]->getArea() << endl;
        cout << "Expected area: " << expectedArea[i] << endl;

        if (std::fabs(shapes[i]->getArea() - expectedArea[i]) < 1e-9)
        {
            cout << "Result: Pass" << endl;
        }
        else
        {
            cout << "Result: Fail" << endl;
        }

        cout << endl;
    }

    cout << "\nTesting blank name" << endl;

    try
    {
        c1.setName("   ");
        cout << "Result: Fail" << endl;
    }
    catch (const std::invalid_argument& e)
    {
        cout << "Exception: " << e.what() << endl;
    }


    cout << "Expected name: Circle" << endl;
    cout << "Actual name: " << c1.getName() << endl;

    cout << "\nTesting Rectangle overflow" << endl;

    try
    {
        r1.setLength(1e308);
        cout << "Result: Fail" << endl;
    }
    catch (const std::invalid_argument& e)
    {
        cout << "Exception: " << e.what() << endl;
    }

    cout << "Expected length: 10" << endl;
    cout << "Actual length: " << r1.getLength() << endl;
    cout << "Expected width: 6" << endl;
    cout << "Actual width: " << r1.getWidth() << endl;
    cout << "Expected area: 60" << endl;
    cout << "Actual area: " << r1.getArea() << endl;

    cout << "\nTesting Square overflow" << endl;

    try
    {
        ptr->setWidth(1e200);
        cout << "Result: Fail" << endl;
    }
    catch (const std::invalid_argument& e)
    {
        cout << "Exception: " << e.what() << endl;
    }


    cout << "Side: " << s1.getSide() << endl;
    cout << "Length: " << s1.getLength() << endl;
    cout << "Width: " << s1.getWidth() << endl;
    cout << "Expected area: 49" << endl;
    cout << "Actual area: " << s1.getArea() << endl;

    cout << "\nTesting small positive dimensions" << endl;

    Rectangle small(0.001, 0.002, "Small Rectangle");

    cout << "Expected area: 0.000002" << endl;
    cout << "Actual area: " << small.getArea() << endl;

    if (std::fabs(small.getArea() - 0.000002) < 1e-12)
    {
        cout << "Result: Pass" << endl;
    }
    else
    {
        cout << "Result: Fail" << endl;
    }

    cout << "\nTesting invalid constructor" << endl;

    try
    {
        Circle invalidCircle(0.0, 0.0, -3.0);
        cout << "Result: Fail" << endl;
    }
    catch (const std::invalid_argument& e)
    {
        cout << "Exception: " << e.what() << endl;
        cout << "Result: Pass" << endl;
    }

    return 0;
}