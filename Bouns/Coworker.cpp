#include "Coworker.h"
#include "iostream";
using namespace std;
// CONSTRCTORS
Coworker::Coworker(string name, float salary, int workHours) :name(name), salary(salary), workHours(workHours) {};
Coworker::Coworker() :name("NULL"), salary(0.0), workHours(0) {};
// GET NAME 
string Coworker::getName() {
	return name;
}
// GET INCOME 
float Coworker::getIncome(){
	return salary * workHours;
}
// DISPLAY INFO 
void Coworker::display() {
	cout << name << " WORKS " << workHours << " HOUR WITH A RATE OF " << salary << " EGP PER HOUR " << endl;
}
