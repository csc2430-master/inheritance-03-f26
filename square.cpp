#include "square.h"
#include <iostream>
#include <sstream>

Square::Square(double side): Rectangle(side, side) {
    std::cout << "Square::Square(double)\n";
}
Square::~Square() {
    std::cout << "Square::~Square()\n";

}
std::string Square::ToString()const {
    std::stringstream ss;
    ss << "Square, " << Rectangle::ToString();
    return ss.str();
}
