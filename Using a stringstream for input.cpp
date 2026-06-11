// Using a stringstream for input
#include<sstream> // (stringstream)To get an item from a string
#include<iostream>
#include<string>
using namespace std;
int main() {
stringstream wordreader; // datatype stringstream
wordreader.str("Apple Banana Cherry"); // We initialize var with a particular string
string first_word;
wordreader >> first_word;
// Tunaread from a string
// Kama tunacopy hivi from wordreader to first_word
cout << "The first string read was: " << first_word << endl;
}