/*
 C++ program that reads a file and Display the top 10 most frequent words.
 (Frequent Words counter)
 Programmer: Little Zucker
 College: College Of Informatics & Virtual Education (Cive) 
*/
#include <iostream>
#include <fstream>
#include <string>
#include <unordered_map>
#include <vector>
#include <algorithm>
#include <unistd.h>
#include <windows.h>
using namespace std;
int main()
{ 
 system("color 3f");
 cout<<"\n\n\n\n\n";
 cout<<"		{Frequent Words Counter App} \n";
 cout<<endl<<endl;
    // I Created an unordered map to store the frequency of each word
    unordered_map<string, int> wordFreq;
	// Ordered map object => wordFreq
    // Open the input file
    ifstream ObjectFile("lecture.txt");
    if (!ObjectFile.is_open())
		// If file is not opened 
	{
    	cout<<"\n\n\n\n\n";
        cerr <<"		Failed to open input file" << endl;
        return 1;
    }
    // Read in each word and update its frequency in the map
    string word;
    while (ObjectFile >> word)
	// Read each word with my loop
   /* For 'For loop' tunaweza kutumia loop yenye structure hii
    Note: Condition haibadiliki, only structure ya loop

    for(ObjectFile >> word; ObjectFile.eof() ;ObjectFile >> word )    
   
   */
	{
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
    // Close the input file => ObjectFile
    ObjectFile.close();

    // Create a vector of pairs (word, frequency) from the unordered map
    vector<pair<string, int>> wordFreqVec(wordFreq.begin(), wordFreq.end());

    // Sort the vector in descending order of frequency
	// I already imported sort algorithm library #include <algorithm>
    sort(wordFreqVec.begin(), wordFreqVec.end(), [](const pair<string, int>& a, const pair<string, int>& b) { return a.second > b.second; });

    // Display the top 10 most frequent words
    cout<<endl;
 
    //system("cls"); //=> clear screen for windows
	sleep (2);
	system("cls");
	cout<<"\n\n\n\n\n";
	sleep(2);
	system("cls"); // => clear screen for for windows
	//system("clear"); => clear screen for for ubuntu
    cout<<"\n\n\n\n\n";
    cout<<"		{Frequent Words Counter App} \n";
    cout<<endl<<endl;
    cout<<"		[Done finding...]\n\n";
    cout<<"		Top 10 most frequent words are:" << endl;
    int count = 0;
    for (const auto& pair : wordFreqVec) {
    cout<<"		"<<pair.first <<":  " << pair.second<< endl;
    count++;
        if (count >= 10) {
            break;
			
        }
		
    }
	
    return 0;
}

