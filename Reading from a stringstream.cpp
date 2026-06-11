// Reading from a stringstream
#include<sstream>
#include<iostream>
#include<string>
using namespace std;
int main()
{
cout << "Enter several integers on one line:" << endl;
string input_line;
getline(cin, input_line);
stringstream string_input(input_line); //constructor ni input_line
/*
Alternative ni hii:
stringstream string_input;
string_input.str(input_line)
*/
int val;// declaration ya kwanza
while (!string_input.eof())// Hii ni loop ambayo itarun until you reach at the end of stringstream
{
string_input >> val; // declaration ya pili
cout << "You entered: " << val << endl;
}
}