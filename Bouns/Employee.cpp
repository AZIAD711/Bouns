#include "Employee.h"
#include <iostream>
using namespace std;
#include "Coworker.h"
// CONSTRCTOR
Employee::Employee(string name, float salary) :Coworker(name, salary, 0) {};
Employee::Employee() :Coworker("NULL", 1.0, 0) {};
// GET INCOME 
float Employee::getIncome() {
	return salary;
}
// DISPLAY INFO 
void Employee::display() {
	cout << "THE INCOME OF " << name << " : " << salary << " EGP" << endl;
}

