// ConsoleApplication42.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include<iomanip>
using namespace std;

int main()
{
	const int subSize = 5;
	string subjects[subSize] = { "Days", "Programming", "Mathematics", "Business", "General Studies" };
	const int daySize = 5;
	string days[daySize] = { "Monday","Tuesday","Wednesday","Thursday","Friday" };

	cout << subjects[subSize];
	cout << days[0];
	cout << days[1];
	cout << days[2];
	cout << days[3];
	cout << days[4];
	return 0;

}