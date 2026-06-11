/*
 C++ program that reads 
 in a text file and counts the frequency 
 of each word. Display the top 10 most frequent words.
 Programmer: Little Zuck
 College: Cive
*/
#include <iostream>
#include <fstream>
#include <string>
#include <unordered_map>
#include <vector>
#include <algorithm>
#include <windows.h>
using namespace std;
int main()
{ 
 system("color 3f");
 cerr<<"\n\n\n\n\n";
 cerr<<"\t\t\t\t\t =======================================================\n\n";
 cerr<<"\t\t\t\t\t               FREQUENT WORDS COUNTER\n";
 cerr<<"\t\t\t\t\t =======================================================\n\n";
 cerr<<endl<<endl;
    // Create an unordered map to store the frequency of each word
    unordered_map<string, int> wordFreq;
    // Open the input file
    ifstream inFile("serenades.txt");
    if (!inFile.is_open()) {
    	cerr<<"\n\n\n\n\n";
        cerr << "\t\t\t\t\tFailed to open input file" << endl;
        return 1;
    }
    // Read in each word and update its frequency in the map
    string word;
    while (inFile >> word) {
        // Convert word to lowercase to avoid case sensitivity
        transform(word.begin(), word.end(), word.begin(), ::tolower);
        // Remove any non-alphanumeric characters from the word
        word.erase(remove_if(word.begin(), word.end(), [](char c) 
		{ return !isalnum(c); }), word.end());

        // Update the frequency of the word in the map
        if (wordFreq.find(word) != wordFreq.end()) {
            wordFreq[word]++;
        } else {
            wordFreq[word] = 1;
        }
    }
    // Close the input file
    inFile.close();

    // Create a vector of pairs (word, frequency) from the unordered map
    vector<pair<string, int>> wordFreqVec(wordFreq.begin(), wordFreq.end());

    // Sort the vector in descending order of frequency
    sort(wordFreqVec.begin(), wordFreqVec.end(), [](const pair<string, int>& a, const pair<string, int>& b) { return a.second > b.second; });

    // Display the top 10 most frequent words
    cerr<<endl;
    cerr<<"\n\n\n\n\n";
    cerr<<"\t\t\t\t\t Finding frequent used words in your file...";
    sleep(3);
    system("cls");
    cerr<<"\n\n\n\n\n";
    cerr<<"\t\t\t\t\t =======================================================\n\n";
    cerr<<"\t\t\t\t\t               FREQUENT WORDS COUNTER\n";
    cerr<<"\t\t\t\t\t =======================================================\n\n";
    cerr<<endl<<endl;
    cerr<<"\n\n\n\n\n";
    cerr<<"\t\t\t\t\t Almost there..";
    sleep(2);
    system("cls");
    cerr<<"\n\n\n\n\n";
    cerr<<"\t\t\t\t\t =======================================================\n\n";
    cerr<<"\t\t\t\t\t               FREQUENT WORDS COUNTER\n";
    cerr<<"\t\t\t\t\t =======================================================\n\n";
    cerr<<endl<<endl;
    cerr<<"\n\n\n\n\n";
    cerr<<"\t\t\t\t\t Scanning..";
    sleep(2);
    system("cls");
    cerr<<"\n\n\n\n\n";
    cerr<<"\t\t\t\t\t =======================================================\n\n";
    cerr<<"\t\t\t\t\t               FREQUENT WORDS COUNTER\n";
    cerr<<"\t\t\t\t\t =======================================================\n\n";
    cerr<<endl<<endl;
    cerr<<"\t\t\t\t\t Done finding...\n";
    cerr<<"\t\t\t\t\t Top 10 most frequent words:" << endl;
    int count = 0;
    for (const auto& pair : wordFreqVec) {
    cout<<"\t\t\t\t\t "<<pair.first <<": " << pair.second << endl;
    count++;
        if (count >= 10) {
            break;
        }
    }

    return 0;
}
/*
In this program, we use an unordered map to store 
the frequency of each word in the input file. 
We then convert each word to lowercase and remove 
any non-alphanumeric characters to avoid case 
sensitivity and improve the accuracy of the word frequency count. 
We create a vector of pairs from the unordered map,
sort the vector in descending order of frequency, 
and display the top 10 most frequent words.
*/