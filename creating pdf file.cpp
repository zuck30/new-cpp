// Streaming output to a file
#include <iostream>
#include <fstream>
using namespace std;
int main() {
fstream portableDocument;// Declaration of fstream object
portableDocument.open("document.pdf", fstream::in);
return 0;
}