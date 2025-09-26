#include "Circle.h"
#include <iostream>

double Circle::Area()
{
	return r * r * pi;
}

void Circle::draw()
{
	std::cout << "Circle" << std::endl;
}
