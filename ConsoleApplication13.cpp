// ConsoleApplication13.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
int main()
{
	double meal = 88.67;
	double tax;
	double tip;
	double total;
	tax = meal * 0.675;
	tip = (meal + tax) * 0.20;
	total = meal + tax + tip;
	cout << "Mealcost:$" << meal << endl;
	cout << "Tax Amount:" << tax << endl;
	cout << "Tip Amount:" << tip << endl;
	cout << "Total Bill is:" << total << endl;
	return 0;
}
