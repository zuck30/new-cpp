#include <iostream>
#include <fstream>
using namespace std;

int main() {
  fstream my_file;
  my_file.open("sample.txt");
  	
  if(my_file) {
    cout<<"File Opened Successfully!";
  }
  else {
    cerr <<"Error Occured while opening the file!";	
  }

  return 0;
}

