// ConsoleApplication34.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
int main()
{
    const int number= 6 ;
    int marks[number];
    
    for (int i = 0;i < 6;i++)
    {
        cout << "Enter the marks: ";
        cin >> marks[i];
    }
    return 0;

}


