#include <iostream>
#include <string>
using namespace std;
const int NUMBER_STUDENTS = 6;
const int NUMBER_SUBJECTS = 3;
void displayScores(const string& student, const int scores[], double average) {
//Table for displaying
cout<<"\n\n\n";
cout<<"=========================================================================="<<endl;
cout<<" Student"<<"\tHistory"<<"\tKiswahili"<<"\tEnglish"<<"\tMathematics"<<"\tAverage"<<endl;
cout<<"=========================================================================="<<endl;
//cout << "Student: " << student <<endl;
//cout << "Scores: ";
    for (int i = 0; i < NUMBER_SUBJECTS; i++) {
//students[0]<<
//cout << scores[i] << " ";
    }
//cout <<endl;
//cout << "Average score: " << average <<endl << std::endl;
}

int main() {
    string students[NUMBER_STUDENTS] = {"Amina", "Juma", "Musa", "Annie", "Isaac", "Halima"};
    int scores[NUMBER_STUDENTS][NUMBER_SUBJECTS] = {
        {54, 69, 78},
        {67, 54, 67},
        {65, 63, 87},
        {74, 98, 21},
        {76, 87, 43},
        {56, 49, 76}
    };
    double avScore[NUMBER_STUDENTS];
    // Calculate average score for each student
    for (int i = 0; i < NUMBER_STUDENTS; i++) {
        int sum = 0;
        for (int j = 0; j < NUMBER_SUBJECTS; j++) {
        sum += scores[i][j];
        }
        avScore[i] = static_cast<double>(sum) / NUMBER_SUBJECTS;
    }
    // Display all scores and average scores
    for (int i = 0; i < NUMBER_STUDENTS; i++) {
        displayScores(students[i], scores[i], avScore[i]);
        cout<<endl;
        
    }
    return 0;
    //2D
}

