#include "ellipse.h"
#include <string>
#include <sstream>
#include <iostream>
#include <cmath>


Ellipse::Ellipse(double a, double b) {
    std::cout << "Ellipse::Ellipse(double, double)\n";

}
Ellipse::~Ellipse() {
    std::cout << "Ellipse::~Ellipse()\n";

}
std::string Ellipse::ToString()const {
    std::stringstream ss;
    ss << "Ellipse: " << _a << ", " << _b;
    return ss.str();

}
double Ellipse::Area()const {
    return PI * _a * _b;
}
double Ellipse::Perimeter()const {
    return PI * (3 * (_a + _b) - sqrt((3 * _a + _b) * (_a + 3*_b)));
}

double Ellipse::Eccentricity() const {
    return sqrt(1 - (_b * _b) / (_a * _a));
}

void Ellipse::DoubleSize() {
    _a *= 2;
    _b *= 2;
}
