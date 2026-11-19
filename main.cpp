#include "shape.h"
#include "rectangle.h"
#include "square.h"
#include "ellipse.h"
#include "circle.h"
#include "triangle.h"

#include <iostream>
#include <vector>

int main() {
    std::vector<Shape*> shapes;
    shapes.push_back(new Square(5));
    shapes.push_back(new Circle(5));
    shapes.push_back(new Triangle(5));
    shapes.push_back(new Ellipse(5,2));
    shapes.push_back(new Rectangle(3, 2));
    shapes.push_back(new Circle(10));

    for (Shape* s : shapes) {
        std::cout << s->ToString() << '\n';
        std::cout << s->Area() << '\n';
        std::cout << s->Perimeter() << '\n';
    }



    for (size_t i=0; i<shapes.size(); i++)
        delete shapes[i];

    return 0;
}