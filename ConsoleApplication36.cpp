#include<iostream>

using namespace std;
int main()

{
	int students;
	const int studentSize = 5;
	const int subject = 3;
	int studentNum[4];
	cout << "the total number of students are:" << endl;
	for (int i = 0; i <= 4;i++)
	{
		cin >> studentNum[4];
	
	}


	int studentMark[5][3];
	int total = 0;
	int average = 0;
	for (int row = 0; row < 5;row++)
	{

		for (int col = 0; col < 3; col++)
		{
			cout << "Enter marks " << col << "for student" << row << "The average is:"<<average<<"The total is:"<<total<<endl;
			cin >> studentMark[row][col];
			total = total + studentMark[row][col];

		}
		//cout << "the total marks for each student are:" << endl;
		//cin >> total;
		average = total / 3;
		cout << "the total is:" << total << endl;
		cout << "The average is:" << average << endl;
	}
	if (average > 70 || average = 70)
	{
		cout << "Great Distiction Awarded!" << endl;
	}
	else if (average > 55 || average = 55 && average < 70)
	{
		cout << "Merit Awarded!" << endl;

	}
	else if (average > 40 || average = 40 && await < 55)
	{
		cout << "Pass!" < , endl;
	}
	else
	{
		cout << "Fail!" << endl;
	}
}