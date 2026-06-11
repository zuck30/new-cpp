#include <iostream>
#include <string>
#include <algorithm> // for std::sort
using namespace std;

string Studname;
string grade[7];
int score[7];
int TotalScore = 0;
float AverageScore;

void StudentScores()
{
    cerr << "\t\tEnter student\'s full name: ";
    getline(cin, Studname);
    for (int i = 0; i < 7; i++)
    {
        cerr << "\t\tEnter score for subject " << (1 + i) << ": ";
        cin >> score[i];
        TotalScore += score[i];
    }
}

void AverageAndGrade()
{
    AverageScore = TotalScore / 7.0;
    for (int i = 0; i < 7; i++)
    {
        int s = score[i];
        if (s >= 80 && s <= 100)
            grade[i] = "A";
        else if (s >= 70 && s <= 79)
            grade[i] = "B+";
        else if (s >= 60 && s <= 69)
            grade[i] = "B";
        else if (s >= 40 && s <= 59)
            grade[i] = "C";
        else if (s >= 30 && s <= 39)
            grade[i] = "D";
        else if (s >= 20 && s <= 29)
            grade[i] = "E";
        else if (s >= 0 && s <= 19)
            grade[i] = "F";
    }
}

void DisplayResults()
{
    // Displaying Student's name and Average at the top header
    cerr << endl
         << endl;
    cerr << "\t\tResults for " << Studname << endl;
    cerr << "\t\tAverage Score: " << AverageScore << endl
         << endl;

    // Sort the subjects based on subject number
    int subj_order[7] = {1, 2, 3, 4, 5, 6, 7};
    std::sort(subj_order, subj_order + 7);

    // Display the subjects, scores, and grades in a table
    cerr << "\t\tSUBJECT"
         << "\t\tSCORE"
         << "\t\tGRADE" << endl;
    for (int i = 0; i < 7; i++)
    {
        int s = score[subj_order[i]-1];
        string g = grade[subj_order[i]-1];
        cerr << "\t\t" << subj_order[i] << "\t\t" << s << "\t\t" << g << endl;
    }
}

int main()
{
    cerr << "\t\t=================================================" << endl;
    cerr << "\t\t   IMALAMPAKA HIGH SCHOOL FORM 6 NECTA RESULTS\n"
         << endl;
    cerr << "\t\t=================================================" << endl;

    StudentScores();
    AverageAndGrade();
    DisplayResults();
}
