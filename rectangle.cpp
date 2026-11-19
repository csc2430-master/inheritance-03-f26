#include "rectangle.h"
#include <iostream>
#include <sstream>

Rectangle::Rectangle(double height, double base): _base(base), _height(height) {
    std::cout << "Rectangle::Rectangle(double, double)\n";
}

Rectangle::~Rectangle() {
    std::cout << "Rectangle::~Rectangle()\n";
}

std::string Rectangle::ToString() const {
    std::stringstream ss;
    ss << "Rectangle: " << _base << ", " << _height;
    return ss.str();
}

double Rectangle::Area() const {
    return _base * _height;
}

double Rectangle::Perimeter() const {
    return 2 * _base + 2 * _height;
}

void Rectangle::DoubleSize() {
    _base *= 2;
    _height *= 2;
}