// ConsoleApplication23.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

 /*#include <iostream>
 /*#include <iostream>
#include<cmath>
using namespace std;

int main()
{
   char operation;
    int num1, num2;

    cout << "Enter operator (+, -, *, /): "<<operation<<endl;
    

    cout << "Enter two numbers: ";
    cin >> num1 >> num2;

    switch (operation)
    {
    case '+':
        cout << "Result: " << num1 + num2;
        break;

    case '-':
        cout << "Result: " << num1 - num2;
        break;

    case '*':
        cout << "Result: " << num1 * num2;
        break;

    case '/':
        cout << "Result: " << num1 / num2;
        break;

    default:
        cout << "Invalid operator";
    }

    return 0;
    int num = 1;
    while (num <=7)
    {
        cout << "Welcome to C++" << endl;
        num++;
    }
    cout << "Finished" << endl;
    return 0;

  
        for (int i = 1; i <= 10; i++)
            if(i>=5)
        {
            cout << i << endl;
        }

        return 0;
    }
        int total = 0;

        for (int i = 1; i <= 5; i++)
        {
            total = total + i;
        }

        cout << "Sum = " << total;

        return 0;
    }
*/
#include <iostream>
    using namespace std;

    int main()
    {
        int items;
        int choice;
        double price;
        double total = 0;
        double discount = 0;
        double finalAmount;

        // Ask for number of items
        do
        {
            cout << "How many items did you buy? ";
            cin >> items;

            if (items <= 0)
            {
                cout << "Invalid number of items. Try again." << endl;
            }

        } while (items <= 0);

        // Enter prices
        for (int i = 1; i <= items; i++)
        {
            do
            {
                cout << "Enter price of item " << i << ": ";
                cin >> price;

                if (price < 0)
                {
                    cout << "Price cannot be negative. Try again." << endl;
                }

            } while (price < 0);

            total = total + price;
        }

        // Discount menu
        cout << endl;
        cout << "Choose a discount option:" << endl;
        cout << "1. No discount" << endl;
        cout << "2. 10% discount" << endl;
        cout << "3. 20% discount" << endl;

        // Validate choice
        do
        {
            cout << "Enter your choice: ";
            cin >> choice;

            if (choice < 1 || choice > 3)
            {
                cout << "Invalid option. Enter again." << endl;
            }

        } while (choice < 1 || choice > 3);

        // Apply discount
        switch (choice)
        {
        case 1:
            discount = 0;
            break;

        case 2:
            discount = total * 0.10;
            break;

        case 3:
            discount = total * 0.20;
            break;
        }

        finalAmount = total - discount;

        // Display bill
        cout << endl;
        cout << "Original total: " << total << endl;
        cout << "Discount: " << discount << endl;
        cout << "Final amount: " << finalAmount << endl;

        // Delivery
        if (finalAmount > 1000)
        {
            cout << "You are eligible for free delivery!" << endl;
        }
        else
        {
            cout << "Delivery charges will apply." << endl;
        }

        return 0;
    }
