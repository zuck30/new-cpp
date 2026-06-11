#include <iostream>
using namespace std;
int main()
{
int total_score=0;
int score;
float average_score;
for (int i=1; i<=10;i++)
{
	cout<<"Enter score: ";
	cin>>score;
	total_score=total_score+score;
	}
average_score=total_score/10;
cout<<"Total score is, "<<total_score;
cout<<endl;
cout<<"Average score is, "<< average_score;
return 0;
}