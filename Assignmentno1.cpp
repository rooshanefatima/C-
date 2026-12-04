// Assignmentno1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include<string>
using namespace std;
int main()
{ 
    int n;
    int vehicle_Number = 1;
    int allowed = 0;
    int not_allowed = 0;
    int staff_allowed = 0;
    int student_allowed = 0;
    int total_allowed_hours = 0;
    int maximum_duration = 0;
    int duration;
    int average_duration;
    char type;
    char permit;
    cout << "Enter The Number of vehicles:";
    cin >> n;
    while (vehicle_Number <= 1)
    {
        cout << "/nVehicle" << vehicle_Number << endl;
        cout << "Enter Type of vehicle(S for student,F for staff" << type << endl;
        cin >> type;
        cout << "Enter parking duration in hours:";
        cin >> duration;
        cout << "Enter Validity of permit:";
        cin >> permit;
        if (permit == 'Y' || permit == 'y')
        {
            if (type == 'F' || type == 'f')
            {
                if (duration <= 8)
                {
                    cout << "Allowed" << endl;
                    allowed++;
                    staff_allowed++;
                    total_allowed_hours = total_allowed_hours + duration;
                    if (duration > maximum_duration)
                    {
                        maximum_duration = duration;
                    }
                    else
                    {
                        cout << "Not Allowed" << endl;
                        not_allowed++;
                    }
                }
                else if (type == 'S' || type == 's')
                {
                    if (duration <= 4)
                    {
                        cout << "Allowed" << endl;
                        allowed++;
                        student_allowed++;
                        total_allowed_hours = total_allowed_hours + duration;
                        if (duration > maximum_duration)
                        {
                            maximum_duration = duration;
                        }
                    }
                    else
                    {
                        cout << "Not Allowed" << endl;
                        not_allowed++;
                    }
                }
                else
                {
                    cout << "Invalid Vehicle Type" << endl;
                    not_allowed++;
                }
            }
            else
            {
                cout << "Not Allowed"<<not_allowed<<endl;
                not_allowed++;
            }
            vehicle_Number++;
        }
        cout << "\n-----------Final Report----------" << endl;
        cout << "Total Allowed Vehicles:" << allowed << endl;
        cout << "Total Not Allowed Vehicles:" << not_allowed << endl;
        cout << "Staff Allowed:" << staff_allowed << endl;
        cout << "Student Allowed:" << student_allowed << endl;
        cout << "Total Allowed Hours:" << total_allowed_hours << endl;
        cout << "Longest Duration:" << maximum_duration << "hours" << endl;
        if (allowed > 0)
        {
            double average = (double)total_allowed_hours / allowed;
            cout << "Average duration:" << average_duration << endl;
        }
    }


        



    

