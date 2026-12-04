// ConsoleApplication31.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

// Function prototypes (for your Function Design Table - Component 4)[span_0](start_span)[span_0](end_span)
void displayMenu();
void planTrip();

int main() {
    displayMenu(); // Calling the main menu function
    return 0;
}

// Function that contains the menu and switch statement
void displayMenu() {
    int choice;

    // do-while loop ensures the program is menu-driven and runs repeatedly without restarting[span_1](start_span)[span_1](end_span)
    do {
        cout << "\n===============================" << endl;
        cout << "      SMART TRAVEL PLANNER     " << endl;
        cout << "===============================" << endl;
        cout << "1. Plan a New Trip" << endl;
        cout << "2. View Project Information / Rules" << endl;
        cout << "3. Exit Program" << endl;
        cout << "Enter your choice (1-3): ";
        cin >> choice;

        // Switch statement handling the user's navigation choice
        switch (choice) {
        case 1:
            cout << "\n--- Starting Trip Planner ---" << endl;
            planTrip(); // Call your trip calculation function here
            break;

        case 2:
            cout << "\n--- Scope & Rules ---" << endl;
            cout << "Plan a trip, choose activities, specify a budget," << endl;
            cout << "and view your estimated cost breakdown!" << endl;
            break;

        case 3:
            cout << "\nThank you for using Smart Travel Planner. Goodbye!" << endl;
            break;

        default:
            cout << "\n[Error] Invalid choice! Please enter a number between 1 and 3." << endl;
            break;
        }

    } while (choice != 3); // Loop continues until the user chooses option 3 to exit
}

// Stub function for planning the trip
void planTrip() {
    // This is where you would handle destination selection, travellers, duration, activities, and budget checks[span_2](start_span)[span_2](end_span)
    cout << "Trip planning logic goes here (destinations, budget comparison, etc.)." << endl;
}