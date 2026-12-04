// ConsoleApplication12.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
int main()
{
    int totalLines = 1050;
    double commentPercentage = 0.36;
    int commentLines = totalLines * commentPercentage;
    int linesWithoutComments = totalLines * commentLines;
    cout << "Lines with Comments:" << commentLines << endl;
    cout << "Lines without Comments:" << linesWithoutComments << endl;

    return 0;
}
    
