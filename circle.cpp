#include "circle.h"
#include <string>
#include <sstream>
#include <iostream>

Circle::Circle(double radius): Ellipse(radius, radius) {
    std::cout << "Circle::Circle(double)\n";
}
Circle::~Circle() {
    std::cout << "Circle::~Circle()\n";
}
std::string Circle::ToString()const {
    std::stringstream ss;
    ss << "Circle, " << Ellipse::ToString();
    return ss.str();
}
double Circle::Perimeter()const {
    return 2 * PI * _a;
}
