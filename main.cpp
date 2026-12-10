#include <iostream>
#include "Circle.h"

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

    return 0;
}