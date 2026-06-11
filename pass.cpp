#include <iostream>
#include <string>
using namespace std;

const int NUM_SUBJECTS = 7;

void getStudentScores(int scores[]) {
    for (int i = 0; i < NUM_SUBJECTS; i++) {
        cout << "Enter score for subject " << (i + 1) << ": ";
        cin >> scores[i];
    }
}

float calculateAverage(const int scores[]) {
    int totalScore = 0;
    for (int i = 0; i < NUM_SUBJECTS; i++) {
        totalScore += scores[i];
    }
    return static_cast<float>(totalScore) / NUM_SUBJECTS;
}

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

void displayResults(float average, char grade) {
    cout << endl << endl;
    cout << "The average score is: " << "( " << average << " )" << endl;
    cout << "The attained grade is: " << "( " << grade << " )" << endl << endl;
}

int main() {
    cout << "=========================================================" << endl;
    cout << "FORM 6 NATIONAL RESULTS, IMALAMPAKA HIGH SCHOOL RESULTS" << endl;
    cout << "=========================================================" << endl;

    int scores[NUM_SUBJECTS];

    getStudentScores(scores);

    float average = calculateAverage(scores);
    char grade = calculateGrade(average);

    displayResults(average, grade);

    cout << "Cp 123 assignment from Sir. *Isaac Mahenge*" << endl;

    return 0;
}


Sudo

1. Start
2. Declare an array for storing the scores, NumberOfSubjects
3. Create a function to store student score for all subjects
4.   for i=1 to i= NumberOfSubjects
     Print "Enter score for subject"
     Read all scores
5. Create function to calculate the average score
   Set total score to 0
   for i=1 to i= NUmberOfSubjects
   Set totalscore= totalscore +score[i]
   Set average to totalscore/ NumberOfSubjects
   Then return average.

6. Calculate the grade based on the average score
    if average >= 80
        return 'A'
    else if average >= 70
        return 'B+'
    else if average >= 60
        return 'B'
    else if average >= 50
        return 'C'
    else if average >= 40
        return 'D'
    else if average >= 30
        return 'E'
    else
        return 'F'

7. Function to display the results
    display  average score
    display the attained grade
    display new line
8. In Main function
    function main()
    display header of the program (for interfaces)
9. Call functions 
    Get student scores function,
    getStudentScores(scores)

    Calculate average and grade function,
    average = calculateAverage(scores)
    grade = calculateGrade(average)

    Display results function
    displayResults(average, grade)
10. End the program
 


