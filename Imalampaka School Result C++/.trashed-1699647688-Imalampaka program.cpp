#include <iostream>
#include <string>
using namespace std;
string student_name;
string subject_grade;
int subject_score;
int total_score = 0; 
float average_score;

// Function to get student's scores for all subjects
void get_student_scores(){
    cout << "\tEnter student's full name: ";
    getline(cin, student_name);
    for (int i = 0; i < 7; i++){
        // Input validation for score input
        do {
            cout << "\tEnter score for subject " << (i+1) << ": ";
            cin >> subject_score;
        } while (subject_score < 0 || subject_score > 100);

        // Calculate total score
        total_score += subject_score;

        // Calculate grade for each subject
        if (subject_score >= 80 && subject_score <= 100)
            subject_grade = "A";
        else if (subject_score >= 70 && subject_score <= 79)
            subject_grade = "B+";
        else if (subject_score >= 60 && subject_score <= 69)
            subject_grade = "B";
        else if (subject_score >= 40 && subject_score <= 59)
            subject_grade = "C";
        else if (subject_score >= 30 && subject_score <= 39)
            subject_grade = "D";
        else if (subject_score >= 20 && subject_score <= 29)
            subject_grade = "E";
        else
            subject_grade = "F";

        // Display subject, score, and grade for each subject
        cout << "\t" << "Subject " << (i+1) << ": " << subject_score << " (" << subject_grade << ")" << endl;
    }
}

// Function to calculate average score and display results
void display_results(){
    // Calculate average score
    average_score = total_score / 7.0;

    // Display student name and average score
    cout << endl << endl;
    cout << "\tResults for " << student_name << endl;
    cout << "\tAverage Score: " << average_score << endl << endl;

    // Display table of subject scores and grades
    cout << "\tSUBJECT" << "\t\tSCORE" << "\t\tGRADE" << endl;
    for(int i = 0; i < 7; i++){
        cout << "\t" << "Subject " << (i+1) << ": " << "\t" << subject_score << "\t\t" << subject_grade << endl;
    }
}

int main(){
    // Display header for program
    cout << "\t=================================================" << endl;
    cout << "\t   IMALAMPAKA HIGH SCHOOL FORM 6 NECTA RESULTS\n" << endl;
    cout << "\t=================================================" << endl;

    // Call function to get student scores
    get_student_scores();

    // Call function to display results
    display_results();
}
