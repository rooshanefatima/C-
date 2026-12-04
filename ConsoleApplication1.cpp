// This program calculates the user's pay


#include <iostream>
using namespace std;
int main()
{
	double hours, rate, pay;
	cin >> rate,hours;
	cout<<"How many Hours did you work?";
	
	pay = hours * rate;
	cout << "you have earned $" << pay << endl;
	return 0;
}