#ifndef ELLIPSE_H
#define ELLIPSE_H

#include "shape.h"
#include <string>

const double PI = 3.1415;

class Ellipse: public Shape {
public:
    Ellipse(double a, double b);
    ~Ellipse();
    std::string ToString()const;
    double Area()const;
    double Perimeter()const;
    void DoubleSize();
    double Eccentricity()const;
protected:
    double _a, _b;
};

#endif
