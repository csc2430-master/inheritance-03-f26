#ifndef CIRCLE_H
#define CIRCLE_H

#include "ellipse.h"
#include <string>

class Circle: public Ellipse {
public:
    Circle(double radius);
    ~Circle();
    std::string ToString()const;
    double Perimeter()const;
};

#endif
