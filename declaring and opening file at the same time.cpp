// Declaring and Opening file at the same time
#include <iostream>
#include <fsrtream>
using namespace std;
int main() {
//MYFILE is the name if the object/ variable
fstream MYFILE;
MYFILE.open("youngsheldon.dt", fstream::in);
//Or
fstream MYFILE("youngsheldon.dat", fstream::in);//We are using an object called constructor

return 0;
}