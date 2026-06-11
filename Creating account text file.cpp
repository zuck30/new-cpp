// creating account text file
#include <iostream>
#include <fstream>
using namespace std;
int main() {
fstream datafile("accounts.txt", fstream::app);//Constructor
//OR USE OPENING COMMAND SEPARATELY

fstream datafile;
datafile.open("accounts.txt", fstream::app);  
//OR WE CAN COMBINE OUT AND ATE TO SAY THAT WE ARE WRITING

fstream datafile;
datafile.open("accounts.txt", fstream::out| fstream::ate);

//OR USING A SINGLE LINE
fstream datafile("accounts.txt", fstream::out|fstream::ate);

return 0;
}