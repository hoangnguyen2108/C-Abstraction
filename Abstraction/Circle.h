#pragma once
#include "DefineAbtract.h"

class Circle : public DefineAbtract {
public:
	double r;
	double pi = 3.14;
	double Area() override;	
	void draw() override;

};