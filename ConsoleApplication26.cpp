// ConsoleApplication26.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{
	int n, i, marks, total;
	float average;
	char choice;
	do {
		do 
			cout << "No.Of students(1-100):";
		while (n < 1 || n>8);
		total = 0;
				for (i = 1;i <= n;i++)
				{
					do
					{
						cout << "marks of subject:";
						cin >> marks;

					} while (marks < 0 || marks>100);
					total = total + marks;

				}
				average = total / n;
				cin >> average;

				
		}
	






