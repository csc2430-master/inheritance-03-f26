#ifndef RECTANGLE_H
#define RECTANGLE_H

#include "shape.h"

class Rectangle: public Shape {
public:
    Rectangle(double height, double base);
    ~Rectangle();
    std::string ToString()const;
    double Area()const;
    double Perimeter()const;
    void DoubleSize();
private:
    double _base, _height;
};


#endif
