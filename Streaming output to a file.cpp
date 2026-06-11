// Streaming output to a file
#include <iostream>
#include <fstream>
using namespace std;
int main() {
fstream movie_file;// Declaration of fstream object
movie_file.open("movies.dat", fstream::out);// We open the file
movie_file<<"Before sunrise"<<endl; // We output to the file just like we would have done for cout
movie_file<<"Before sunset"<<endl;
movie_file.close(); //Finally we close movies file
return 0;
}