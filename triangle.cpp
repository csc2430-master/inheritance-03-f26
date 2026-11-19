#include "triangle.h"
#include <string>
#include <sstream>
#include <cmath>
#include <iostream>

Triangle::Triangle(double side): _side(side) {
    std::cout << "Triangle::Triangle(double)\n";
}
Triangle::~Triangle() {
    std::cout << "Triangle::~Triangle()\n";
}
std::string Triangle::ToString()const {
    std::stringstream ss;
    ss << "Triangle " << _side;
    return ss.str();
}
double Triangle::Area()const {
    return sqrt(3) / 4 * _side * _side;
}
double Triangle::Perimeter()const {
    return 3 * _side;
}
void Triangle::DoubleSize() {
    _side*=2;
}
