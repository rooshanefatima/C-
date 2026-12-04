// ConsoleApplication24.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
	int quantity;
	int total = 0;
	int subtotal = 0;
	int choice;
	cout << "1. BURGER(RS 250),2.PIZZA(RS300) , 3.SANDWICH(RS180), 4.COFFEE(RS 120)" << endl;
	cout << "Enter your choice (1 to 4):" << endl;
	cin >> choice;
	while (choice > 4 || choice < 1)
	{
		cout << "Invalid choice " << endl;
		cout << "Enter choice :" << endl;
		cin >> choice;
	}

	while (choice != 0)
	{
		switch (choice)
		{
		case 1:cout << " Enter Quantity :";
			cin >> quantity;
			while (quantity < 0)
			{
				cout << "Invalid quantity :";
				cout << "Enter quantity";
				cin >> quantity;
			}
			subtotal = subtotal + (250 * quantity);
			break;

		case 2: cout << "Enter quantity:";
			cin >> quantity;
			while (quantity < 0)
			{
				cout << "Invalid quantity";
				cout << "Enter quantity";
				cin >> quantity;

			}
			subtotal = subtotal + (300 * quantity);
			cout << "subtotal is :" << subtotal;
			break;
		case 3:
			cout << "enter quantity";
			cin >> quantity;
			while (quantity < 0)
			{
				cout << "invalid quantity";
				cout << "Enter quantity";
				cin >> quantity;
			}
			subtotal = subtotal + (180 * quantity);
			break;
		case 4: cout << "Enter quantity";
			cin >> quantity;
			while (quantity < 0)
			{
				cout << "invalid quantity";
				cout << "Enter quantity";
				cin >> quantity;

			}
			subtotal = subtotal + (120 * quantity);
			break;

			total = subtotal + total;
				cout << "The total bill is" << total;


		}
	}


















































}


