// Bouns.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "Coworker.h"
#include "Employee.h"
#include "Laborer.h"
using namespace std;

int main()
{
    Coworker* felPtr[2];
    felPtr[0] = new Laborer("Ali Ahmed", 45.0, 40);
    felPtr[1] = new Employee("Tamer Kareem", 3850.0);
    for (int i = 0; i < 2; ++i)
    {
        felPtr[i]->display();
        cout << "The income of " << felPtr[i]->getName() << " is " <<
            felPtr[i]->getIncome() << endl;
    }
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
