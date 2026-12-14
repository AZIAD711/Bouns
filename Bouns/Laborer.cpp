#include "Laborer.h"
#include "Coworker.h"
#include <iostream>;
using namespace std;
// CONSTRCTOR 
Laborer::Laborer(string name, float salary, int workHours) :Coworker(name, salary, workHours) {};
Laborer::Laborer() :Coworker("NULL",1.0,1.0) {};

