// Abstraction.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "Circle.h"

int main()
{
    std::cout << "Abstraction\n";
    Circle circle;
    circle.r = 2;
    std::cout << circle.Area() << std::endl;
    circle.draw();
}

