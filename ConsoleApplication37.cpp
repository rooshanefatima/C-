// ConsoleApplication37.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
/*
#include <iostream>
#include<string>
using namespace std;
const int rate = 2500;
const int fee = 1000;
string name()
{
	string name;
	cout << "Enter name of student";
	cin >> name;
	return name;
}
int chours()
{
	int chours;
	cout << "Enter c hours";
	cin >> chours;
	return chours;

}
int total(int chours)
{
	int total;
	cout<<"the amount per credit hour is 2500";

	return chours*rate;

}
int subtotal(int total,)
{
	subtotal = total + 1000;
	return subtotal;
}
int main()
{
	string name =name();
	int chours=chours();
	int total(int chours);
	int subtotal(int total);
	return 0;

}*/
#include <iostream>
#include <string>
using namespace std;

// Global constants
const int rate = 2500;
const int fee = 1000;

// Function to input student name
string name()
{
    string studentName;
    cout << "Enter name of student: ";
    cin >> studentName;

    return studentName;
}

// Function to input credit hours
int chours()
{
    int creditHours;
    cout << "Enter credit hours: ";
    cin >> creditHours;

    return creditHours;
}

// Function to calculate tuition
int total(int creditHours)
{
    cout << "The amount per credit hour is 2500\n";

    return creditHours * rate;
}

// Function to calculate subtotal
int subtotal(int tuition)
{
    return tuition + fee;
}

int main()
{
	
	
		string studentName = name();

		int creditHours = chours();
		while(creditHours>1 || creditHours<6 || creditHours==6)
		{

		int tuition = total(creditHours);

		int totalFee = subtotal(tuition);


	    }
    return 0;
}
