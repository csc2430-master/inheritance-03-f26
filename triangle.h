#ifndef TRIANGLE_H
#define TRIANGLE_H

#include "shape.h"
#include <string>

class Triangle: public Shape {
public:
    Triangle(double side);
    ~Triangle();
    std::string ToString()const;
    double Area()const;
    double Perimeter()const;
    void DoubleSize();
private:
    double _side;
};

#endif
