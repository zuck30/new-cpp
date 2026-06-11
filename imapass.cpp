#include <iostream>
#include <string>
using namespace std;

char calculateGrade(float average) {
    if (average >= 80) {
        return 'A';
    } else if (average >= 70) {
        return 'B';
    } else if (average >= 60) {
        return 'C';
    } else if (average >= 50) {
        return 'D';
    } else if (average >= 40) {
        return 'E';
    } else {
        return 'F';
    }
}

float calculateAverage(int score1, int score2, int score3, int score4, int score5, int score6, int score7) {
    int totalScore = score1 + score2 + score3 + score4 + score5 + score6 + score7;
    return static_cast<float>(totalScore) / 7.0;
}

void displayResults(float average, char grade) {
    cout << endl << endl;
    cout << "The average score is: " << "( " << average << " )" << endl;
    cout << "The attained grade is: " << "( " << grade << " )" << endl << endl;
}

int main() {
    cout << "=========================================================" << endl;
    cout << "FORM 6 NATIONAL RESULTS, IMALAMPAKA HIGH SCHOOL RESULTS" << endl;
    cout << "=========================================================" << endl;

    int score1, score2, score3, score4, score5, score6, score7;

    cout << "Enter score for subject 1: ";
    cin >> score1;
    cout << "Enter score for subject 2: ";
    cin >> score2;
    cout << "Enter score for subject 3: ";
    cin >> score3;
    cout << "Enter score for subject 4: ";
    cin >> score4;
    cout << "Enter score for subject 5: ";
    cin >> score5;
    cout << "Enter score for subject 6: ";
    cin >> score6;
    cout << "Enter score for subject 7: ";
    cin >> score7;

    float average = calculateAverage(score1, score2, score3, score4, score5, score6, score7);
    char grade = calculateGrade(average);

    displayResults(average, grade);

    cout << "Cp 123 assignment from Sir. *Isaac Mahenge*" << endl;

    return 0;
}


//Pseudo

// Define a function to calculate the grade based on the average score
function calculateGrade(average):
    if average >= 80:
        return 'A'
    else if average >= 70:
        return 'B'
    else if average >= 60:
        return 'C'
    else if average >= 50:
        return 'D'
    else if average >= 40:
        return 'E'
    else:
        return 'F'

// Define a function to calculate the average score
function calculateAverage(score1, score2, score3, score4, score5, score6, score7):
    totalScore = score1 + score2 + score3 + score4 + score5 + score6 + score7
    average = totalScore / 7.0
    return average

// Define a function to display the results
function displayResults(average, grade):
    print "The average score is: ", average
    print "The attained grade is: ", grade

// Main program
print "========================================================="
print "FORM 6 NATIONAL RESULTS, IMALAMPAKA HIGH SCHOOL RESULTS"
print "========================================================="

// Get scores from the user
print "Enter score for subject 1: "
read score1
print "Enter score for subject 2: "
read score2
print "Enter score for subject 3: "
read score3
print "Enter score for subject 4: "
read score4
print "Enter score for subject 5: "
read score5
print "Enter score for subject 6: "
read score6
print "Enter score for subject 7: "
read score7

// Calculate average and grade
average = calculateAverage(score1, score2, score3, score4, score5, score6, score7)
grade = calculateGrade(average)

// Display results
displayResults(average, grade)

print "Cp 123 assignment from Sir. *Isaac Mahenge*"

