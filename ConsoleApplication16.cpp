// ConsoleApplication16.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iostream>
#include <string>
using namespace std;
int main()
{
   /* bool found = false;    // flag, initialized before use
    int number = 45;

    if (number == 45)
        found = true;      // flag signals the condition was met

    if (found)
        cout << "The number was found." << endl;
    else
        cout << "The number was not found." << endl;
    int x = 12, y = 5, z = -4;

    cout << boolalpha;   // display true/false instead of 1/0

    cout << "(x > y) && (y > z) : " << ((x > y) && (y > z)) << endl;
    cout << "(x > y) && (z > y) : " << ((x > y) && (z > y)) << endl;
    cout << "(x <= z) || (y == z) : " << ((x <= z) || (y == z)) << endl;
    cout << "(x <= z) || (y != z) : " << ((x <= z) || (y != z)) << endl;
    cout << "!(x >= z) : " << (!(x >= z)) << endl;*/
    char employed, recentGrad;

    cout << "Are you employed? (Y/N) ";
    cin >> employed;
    cout << "Did you graduate in the past two years? (Y/N) ";
    cin >> recentGrad;

    // Determine the user's loan qualifications.
    if (employed == 'Y' && recentGrad == 'Y')
    {
        cout << "You qualify for the special "
            << "interest rate.\n";
    }
    else
    {
        cout << "You must be employed and have\n"
            << "graduated from college in the\n"
            << "past two years to qualify.\n";
    }

	return 0;
}
