// ConsoleApplication22.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include<iostream>

using namespace std;
int main()
{
	int age;
	cout << "Enter Age" <<  endl;
	cin >> age;
	if (age >= 18 && age <= 120)
	{
		cout << "Eligible to vote" << endl;
	}
	else
	{
		cout << "Not eligible to vote" << endl;

	}
	return 0;
}

