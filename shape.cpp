#include "shape.h"
#include <string>
#include <sstream>
#include <iostream>

Shape::Shape() {
    std::cout << "Shape::Shape()\n";
}
Shape::~Shape() {
    std::cout << "Shape::~Shape()\n";

}
double Shape::Area()const {
    return -1;
}
double Shape::Perimeter()const {
    return -1;
}
std::string Shape::ToString()const {
    return "Shape";
}
void Shape::DoubleSize() {

}
