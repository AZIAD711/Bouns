#pragma once
#include <iostream>
using namespace std;
#include "Coworker.h"
class Employee:public Coworker
{
public:
	// CONSTRCTOR
	Employee(string, float);
	Employee();
	// GET INCOME 
	float getIncome()override;
	// DISPLAY INFO 
	void display()override;
};

