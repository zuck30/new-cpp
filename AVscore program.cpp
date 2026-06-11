#include <iostream>
#include <string>
using namespace std;
const int NUMBER_STUDENTS = 7;
const int NUMBER_SUBJECTS = 4;

void displayScores(const string& student, const int scores[], double average) {
    cout <<"\t\t\t\t\t Student: " << student <<endl;
    cout <<"\t\t\t\t\t History, Kiswahili, English, Maths: ";
    for (int i = 0; i < NUMBER_SUBJECTS; i++) {
        cout << scores[i] << " ";
    }
    cout <<endl;
    cout<<"\t\t\t\t\t Average score: " << average <<endl;
    cout<<"\t\t\t\t\t ============================================="<<endl<<endl;
}

int main() {
	cout<<endl<<endl<<endl;
	cout<<"\t\t\t\t\t ============================================="<<endl;
    cout<<"\t\t\t\t\t                [The avScore]\n";
    cout<<"\t\t\t\t\t ============================================="<<endl<<endl;
    string students[NUMBER_STUDENTS] = {"Amina", "Juma", "Musa", "Annie", "Isaac", "Halima", "Hawa"};
    int scores[NUMBER_STUDENTS][NUMBER_SUBJECTS] = {
        {54, 69, 78, 81},
        {67, 54, 67, 89},
        {65, 63, 87, 43},
        {74, 98, 21, 56},
        {76, 87, 43, 56},
        {56, 49, 76, 54},
        {67, 45, 98, 29}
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
    }
    cout<<endl;
	cout<<"\t\t\t\t\t Developers: Group 5 Cp 123, Instructor: Lect Isaac Mahenge.";
    return 0;
}
