#pragma once
#include <iostream>;
using namespace std;
class Coworker
{
	// DATA 
protected:
	string name; 
	float salary; // 10000.222
	int workHours;
public:
	// CONSTRCTCOR
	Coworker(string,float,int);
	Coworker();
	// GET NAME 
	string getName();
	// GET INCOME 
	virtual float getIncome();
	// DISPLAY INFO 
	virtual void display();
};

