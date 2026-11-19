cmake_minimum_required(VERSION 3.28)
project(inheritance_03_f26)

set(CMAKE_CXX_STANDARD 20)

add_executable(inheritance_03_f26 main.cpp
        shape.h
        shape.cpp
        ellipse.cpp
        ellipse.h
        circle.cpp
        circle.h
        rectangle.cpp
        rectangle.h
        square.cpp
        square.h
        triangle.cpp
        triangle.h
)
