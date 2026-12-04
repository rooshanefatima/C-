// ConsoleApplication17.cpp : This file contains the 'main' function. Program execution begins and ends there.
//


#include <iostream>
#include<string>
using namespace std;
int main()
{
    string type;
    string permit;

    int vehicle_number = 1;
    int allowed = 0;
    int not_allowed = 0;
    int staff_allowed = 0;
    int student_allowed = 0;
    int total_allowed_hours = 0;
    int maximum_duration = 0;
    int duration;
    int average_duration;
    int total_vehicles;
    int total_allowed_time;

    cout << "Enter The Number of vehicles:";
    cin >> vehicle_number;
    while (vehicle_number <= total_vehicles)
    {
        cout << "Enter Type of vehicle(Student or Staff)" << type << endl;
        cin >> type;
        cout << "Enter parking duration in hours:";
        cin >> duration;
        cout << "Enter Validity of permit:";
        cin >> permit;
        if (permit == "Yes")
        {
            if (type == "Staff")
            {
                if (duration <= 8)
                {
                    cout << "Allowed" << endl;
                    allowed = allowed + 1;
                    staff_allowed = staff_allowed + 1;
                    total_allowed_time = total_allowed_hours + duration;
                    if (duration > maximum_duration)
                    {
                        maximum_duration = duration;
                    }
                    else
                    {
                        cout << "Not Allowed" << endl;
                        not_allowed = not_allowed + 1;
                    }
                }
                else (type == "Student")
                {
                    if (duration <= 4)
                    {
                        cout << "Allowed" << endl;
                        allowed = allowed + 1;
                        student_allowed = student_allowed + 1;
                        total_allowed_time = total_allowed_hours + duration;
                        if (duration > maximum_duration)
                        {
                            maximum_duration = duration;
                        }
                    }
                    else
                    {
                        cout << "Not Allowed" << endl;
                        not_allowed = not_allowed + 1;
                    }
                
            }
        }

        else
        {
            cout << "Invalid Vehicle Type" << endl;
            not_allowed = not_allowed + 1;
        }
    
            else
            {
                cout << "Not Allowed" << not_allowed << endl;
                not_allowed = not_allowed + 1;
            }
            vehicle_number = vehicle_number + 1;
        }
        cout << "\n-----------Final Report----------" << endl;
        cout << "Total Allowed Vehicles:" << allowed << endl;
        cout << "Total Not Allowed Vehicles:" << not_allowed << endl;
        cout << "Staff Allowed:" << staff_allowed << endl;
        cout << "Student Allowed:" << student_allowed << endl;
        cout << "Total Allowed Time:" << total_allowed_time<< endl;
        cout << "Longest Duration:" << maximum_duration << "hours" << endl;
        if (allowed > 0)
        {
            double average = (double)total_allowed_hours / allowed;
            cout << "Average duration:" << average_duration << endl;
        }
    }
if (allowed > 0)
{
    average_duration = total_allowed_time / allowed;
    cout << "longest duration is:" << maximum_duration << "hours" << endl;
    cout << "Average Parking duration:" << average_duration << "hours" << endl;
else
{
    cout << "No Vehicle is allowed to park" << endl;
    cout << "Average parking duration cannot be calculated" << endl;
}
}
}







