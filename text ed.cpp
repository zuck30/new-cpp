#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main()
{
    string filename;
    cout << "Enter file name: ";
    getline(cin, filename);
    
    ifstream inputFile(filename.c_str());
    string content((std::istreambuf_iterator<char>(inputFile)), std::istreambuf_iterator<char>());
    inputFile.close();
    
    cout << "The contents of the file are:\n\n" << content << "\n";
    
    string newContent;
    cout << "\nEnter new content: ";
    getline(cin, newContent);
    
    ofstream outputFile(filename.c_str());
    outputFile << newContent;
    outputFile.close();
    
    cout << "\nThe file has been updated with the new content.\n";
    
    return 0;
}