// ConsoleApplication21.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iostream>
using namespace std;

int main()
{
    int num1, num2, num3;
    cout << "Enter Three numbers" << endl;
    cin >> num1 >> num2 >> num3;
    if (num1 > num2 && num1>num3)
    {
        cout << "Num1 is largest" << num1 << endl;
    }
    else if (num2 > num1 && num2 > num3)
    {
        cout << "Num2 is largest" << num2 << endl;
    }
    else
    {
        cout << "Num3 is largest" << num3 << endl;

    }
    return 0;
}