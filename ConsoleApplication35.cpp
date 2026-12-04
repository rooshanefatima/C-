// ConsoleApplication35.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
// This program demonstrates a function with a parameter.
 #include <iostream>
 using namespace std;

 /*/ Function Prototype
 void displayValue(int);

 int main()
 {
     cout << "I am passing 5 to displayValue.\n";
     displayValue(5); // Call displayValue with argument 5
     cout << "Now I am back in main.\n";
     return 0;
 }

void displayValue(int num);

 //*********************************************************
 // Definition of function displayValue. *
 // It uses an integer parameter whose value is displayed.*
 //*********************************************************

 void displayValue(int num)
 {
    cout << "The value is " << num << endl;
}


 void displayMessage()
 {
     cout << "Welcome to the program!" << endl;
 }

 void calculateTotal()
 {
     int total = 500;
     double x=9.89;
     cout << "Total = " << total << endl;
     cout << x << endl;

 }

 int main()
 {
     
     displayMessage();
     calculateTotal();

    

     return 0;
 }
 
#include <iostream>
 using namespace std;

 int visits=0;

 void increment()
 {
     visits++;
 }

 void displayVisits()
 {
     cout << "Visits = " << visits << endl;
 }

 int main()
 {
     int visits = 0;

     increment();
     increment();

     displayVisits();

     return 0;
 }
 */