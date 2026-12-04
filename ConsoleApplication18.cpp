// ConsoleApplication18.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include<string>
using namespace std;
int main()
{
	int vehicle_number = 1;
	string vehicleType;
	int allowed = 0;
	int duration;
	string permit;
	int not_allowed = 0;
	int student_allowed = 0;
	int staff_allowed = 0;
	int total_allowed_time = 0;
	int maximum_duration = 0;
	int average_duration = 0;
	int total_vehicle;
	cout << "Enter Total Vehicles:";
	cin >> total_vehicle;

	while (vehicle_number <= total_vehicle)
	{
		cout << "Enter Vehicle type (Student or Staff):" << endl;
		cin >> vehicleType;

		cout << "Enter Duration:" << endl;
		cin >> duration;

		cout << "Enter the Validity of Permit:" << endl;
		cin >> permit;
		if (permit == "Yes")
		{
			if (vehicleType == "staff")
			{
				if (duration <= 8)
				{
					cout << "Vehicle is allowed for parking!" << endl;
					allowed = allowed + 1;
					staff_allowed = staff_allowed + 1;
					total_allowed_time = total_allowed_time + duration;
					if (duration > maximum_duration)
					{
						maximum_duration = duration;
					}
				}
				else
				{
					cout << "Vehicle is not allowed to park!" << endl;
					not_allowed = not_allowed + 1;
				}
			}
			else
			{
				if (vehicleType == "student")
				{
					if (duration <= 4)
					{
						cout << "The Vehicle is allowed to park!" << endl;
						allowed = allowed + 1;
						student_allowed = student_allowed + 1;
						total_allowed_time = total_allowed_time + duration;

						if (duration > maximum_duration)
						{
							maximum_duration = duration;
						}

						else
						{
							cout << "The Vehicle is not allowed to park!" << endl;
							not_allowed = not_allowed + 1;
						}
					}
				}
			}
		}

		else
		{
			cout << "The Vehicle is not allowed to park!" << endl;
			not_allowed = not_allowed + 1;
		}
		vehicle_number = vehicle_number + 1;
	}
	cout << "Total Number Of Vehicles" << total_vehicle << endl;
	cout << "Number of Vehicles" << vehicle_number << endl;
	cout << "Number of not allowed vehicles" << not_allowed << endl;
	cout << "Number of allowed vehicles" << allowed << endl;
	cout << "Total Student vehicles allowed" << student_allowed << endl;
	cout << "Total staff vehicles allowed" << staff_allowed << endl;
	if (allowed > 0)
	{
		average_duration = total_allowed_time / allowed;
		cout << "Average Parking duration" << average_duration << endl;
	}
	else
		cout << "No vehicles are allowed to park in here!" << endl;
	cout << "Average Parking duration is not to be calculated!" << endl;

}






	




