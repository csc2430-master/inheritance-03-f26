#ifndef SHAPE_H
#define SHAPE_H

#include <string>

class Shape {
public:
    Shape();
    ~Shape();
    double Area()const;
    double Perimeter()const;
    std::string ToString()const;
    void DoubleSize();
};


#endif
