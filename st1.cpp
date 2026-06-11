#include <iostream>
#include <string>
using namespace std;
const int NUM_STUDENTS = 6;
const int NUM_SUBJECTS = 3;

void displayScores(const string& student, const int scores[], double average) {
cout << "Student: " << student << endl;
cout << "Scores: ";
    for (int i = 0; i < NUM_SUBJECTS; i++){
        cout << scores[i] << " ";
    }
cout <<endl;
cout << "Average score: " << average <<endl <<endl;
}
int main() {
    string students[NUM_STUDENTS] = {"Amina", "Juma", "Musa", "Annie", "Isaac", "Halima"};
    int kiswahiliScores[NUM_STUDENTS]= {54, 67, 65, 74, 76, 56};
    int englishScores[NUM_STUDENTS] = {69, 54, 63, 98, 87, 49};
    int mathScores[NUM_STUDENTS] = {78, 67, 87, 21, 43, 76};
    double avScore[NUM_STUDENTS];
    // Calculate average score for each student
    for (int i = 0; i < NUM_STUDENTS; i++) {
        avScore[i] = static_cast<double>(kiswahiliScores[i] + englishScores[i] + mathScores[i]) / NUM_SUBJECTS;
    }
    // Display all scores and average scores
    for (int i = 0; i < NUM_STUDENTS; i++) {
        int scores[NUM_SUBJECTS] = {kiswahiliScores[i], englishScores[i], mathScores[i]};
        displayScores(students[i], scores, avScore[i]);
    }
    return 0;
}