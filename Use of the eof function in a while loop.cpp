// Use of the eof function in a while loop
// eof () doesn't take any arg.
#include<fstream>
#include<iostream>
#include<string>
using namespace std;
int main() {
fstream my_file;
my_file.open("movies.dat"); //Shorter command to open a file
string s; // TUNA READ STRING KWA MARA YA KWANZA
my_file >> s;
while (!my_file.eof())//THIS LOOP WILL READ EVERY STRING FROM A FILE AND OUTPUT IT TO THE CONSOLE
{ 
 cout << s << endl;
 my_file >> s; //TUNA READ STRING KWA MARA YA PILI FOT IT TO RETURN TRUE..
 // IT CONTINUES UNTIL IT REACHES AT THE END OF THE FILE
}
my_file.close();
}