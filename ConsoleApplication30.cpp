/*#include <iostream>
using namespace std;
void display_message()
{
	cout << "Message is to be displayed:";

}
int total()
{
	int total = 20;
	cout << "The total is:" << total << endl;
	return total;

}


int main()
{
	
display_message();
	total();
	return 0;
}*/
#include<iostream>
using namespace std;

int visits = 0;
int visits()
{	
	visits++;


		return visits;
	
}
void displaymessage()
{
	cout << "The value is:" << visits << endl;

}
int main()
{
	visits();
	visits();
	displaymessage();
	return 0;
}