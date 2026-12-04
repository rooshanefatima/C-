// ConsoleApplication25.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
/*

#include <iostream>
#include<iomanip>
using namespace std;
int main()
{
    int no_of_students = 1;
    float total, mark1, mark2, mark3;
    double average;
    for (no_of_students >= 1;no_of_students <= 5;no_of_students++)
    {
        cout << "Enter The No.Of Students"<<endl;
        cin >> no_of_students;

    }
   while (no_of_students <= 5;)
    {
        cout << "Enter Mark1" << endl;
        cin >> mark1;
        cout << "Enter Mark2" << endl;
        cin >> mark2;
        cout << "Enter Mark3" << endl;
        cin >> mark3;
    }
    total = mark1 + mark2 + mark3;
    average = total / 3;
    return 0;

}*/


#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int no_of_students;
    float mark1, mark2, mark3, total;
    double average;

    cout << "Enter the number of students (1-50): ";
    cin >> no_of_students;

    while (no_of_students < 1 || no_of_students > 50)
    {
        cout << "Invalid input. Enter a number between 1 and 50: ";
        cin >> no_of_students;
    }

    for (int i = 1; i <= no_of_students; i++)
    {
        cout << "\nStudent " << i << endl;

        cout << "Enter Mark 1: ";
        cin >> mark1;

        cout << "Enter Mark 2: ";
        cin >> mark2;

        cout << "Enter Mark 3: ";
        cin >> mark3;

        total = mark1 + mark2 + mark3;
        average = total / 3.0;

        cout << "Average = " << average << endl;
    }

    return 0;
}
