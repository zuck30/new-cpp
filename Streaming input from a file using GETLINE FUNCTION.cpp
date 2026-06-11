// Streaming input from a file
#include <iostream>
#include <fstream>
#include <iostream>
using namespace std;
int main() {
fstream movie_file;// Declaration of fstream object
movie_file.open("movies.dat", fstream::in);// We open the file
string s;
getline(movie_file,s);
cout<< s;
movie_file.close(); //Finally we close movies file
return 0;
}