// Writing an address to a file
#include<fstream>
#include<string>
using namespace std;
int main() {
fstream my_file("address.txt", fstream::out); //constructor
my_file << "John Shadrack" << endl;
my_file << "14609 Mlalakuwa" << endl;
my_file << "Dar es salaam- Tanzania" << endl; 
my_file.close();
}