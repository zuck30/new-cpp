#include <iostream>
#include <string>
using namespace std;
//#include <algorithm>
string Studname;
string grade;
int score;
int TotalScore=0; 
float AverageScore;
//Function ya kwanza kwa ajili ya score together with looping
void StudentScores(){
cerr<<"\t\t Enter student\'s full name: ";
getline(cin,Studname);
for (int i=0;i<7;i++)
{ 
cerr<<"\t\t Enter score for subject "<<(1+i)<<": ";
cin>>score;
TotalScore=TotalScore+score;
}
}
//Function ya pili for Average and Grades
void AverageAndGrade(){
AverageScore=TotalScore/7;
if(score>=80&&score<=100)
grade="A";
else if(score>=70&&score<=79)
grade="B+";
else if(score>=60&&score<=69)
grade="B";
else if(score>=40&&score<=59)
grade="C";
else if(score>=30&&score<=39)
grade="D";
else if(score>=20&&score<=29)
grade="E";
else if(score>=0&&score<=19)
grade="F";
}
//Function to Display Results
void DisplayResults(){
//Displaying Student's name and Average at the top header
cerr<<endl<<endl;
cerr<<"\t\t Results for "<< Studname<<endl;
cerr<<"\t\t Average Score: "<<AverageScore<<endl;
for(int i=0;i<7;i++)
{
// Subjects, Score and Grade are in tabular form below
cerr<<"\t\t Subject "<<"\t Marks Scored"<<"\t Grade"<<endl;
cerr<<"\t\t "<<(i+1)<<"\t "<<score<<"\t "<<grade;
}

}

int main()
{
//Opening the program
cerr<<"\t\t ================================================="<<endl;
cerr<<"\t\t  IMALAMPAKA HIGH SCHOOL FORM 6 NECTA RESULTS\n"<<endl;
cerr<<"\t\t ================================================="<<endl;
StudentScores();
//F1 being called
AverageAndGrade();
//F2 being called
DisplayResults();
//F3 to display results	
}