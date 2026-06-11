#include<iostream>
#include <windows.h>
/*Calculator with menu & user-interface
** Coded by Young Sheldon--
*/
using namespace std;
float addFun(float, float);
float subFun(float, float);
float mulFun(float, float);
float divFun(float, float);
int main()
{
    float numOne, numTwo, res;
    int choice; string user,resume;
    cout<<"\n\n\n\n\n\t\t\t\t\tPlease enter your name: ";
    cin>>user;
    system("cls");
    cout<<"\n\n\n\n\n\t\t\t\t\t[GREETINGS...]";
	cout<<"\n\t\t\t\t\tHi "<<user<<", Welcome to C++ calculator..";
	sleep(2);
	system("cls");
    system("color 4f");
    do
    {   cout<<"\n\n\n\n\n";
        cout<<"\t\t\t\t\t_________________________________________________________\n\n";
        cout<<"\t\t\t\t\tThis is a C++ calculator written by Young Sheldon--\n";
        cout<<"\t\t\t\t\t_________________________________________________________\n\n";
        cout<<"\t\t\t\t\tSELECT OPERATION FROM THE MENU BELOW:\n";
		cout<<"\t\t\t\t\t1. Addition\n";
        cout<<"\t\t\t\t\t2. Subtraction\n";
        cout<<"\t\t\t\t\t3. Multiplication\n";
        cout<<"\t\t\t\t\t4. Division\n";
        cout<<"\t\t\t\t\t5. Exit\n\n";
        cout<<"\t\t\t\t\tEnter Your Choice(1-5):=> ";
        cin>>choice;
        cout<<"\n\t\t\t\t\t_________________________________________________________\n\n";
        if(choice>=1 && choice<=4)
        {
            cout<<"\n\t\t\t\t\tEnter first number:=> ";
            cin>>numOne;
            cout<<"\n\t\t\t\t\tEnter second number:=> ";
            cin>>numTwo;
        }
        switch(choice)
        {
            case 1:
                res = addFun(numOne, numTwo);
                cout<<"\n\t\t\t\t\tResult= "<<res;
                cout<<"\n\t\t\t\t\tDo you wish to repeat[yes/no?]: ";
                cin>>resume;
                system("cls");
                if (resume=="yes"||resume=="YES"){
                res = addFun(numOne, numTwo);
                cout<<"\n\t\t\t\t\tResult= "<<res;	
				}
				else if(resume=="no"||resume=="NO"){
				return (0);
				}
				else{cout<<"\n\n\n\n\n\t\t\t\t\tYou entered neither yes nor no.";
				    cout<<"\n\t\t\t\t\tBack to the main menu. Please start over--";
				    cout<<"\n\t\t\t\t\tProgrammed by Info-computer science engineer, Young Sheldon--";
				}
                
                break;
            case 2:
                res = subFun(numOne, numTwo);
                cout<<"\n\t\t\t\t\tResult= "<<res;
                cout<<"\n\t\t\t\t\tDo you wish to repeat[yes/no?]: ";
                cin>>resume;
                system("cls");
                if (resume=="yes"||resume=="YES"){
                res = subFun(numOne, numTwo);
                cout<<"\n\t\t\t\t\tResult= "<<res;	
				}
				else if(resume=="no"||resume=="NO"){
				return (0);
				}
				else{cout<<"\n\n\n\n\n\t\t\t\t\tYou entered neither yes nor no.";
				    cout<<"\n\t\t\t\t\tBack to the main menu. Please start over--";
				    cout<<"\n\t\t\t\t\tProgrammed by Info-computer science engineer, Young Sheldon--";
				}
                
                break;  
            case 3:
                res = mulFun(numOne, numTwo);
                cout<<"\n\t\t\t\t\tResult= "<<res;
                cout<<"\n\t\t\t\t\tDo you wish to repeat[yes/no?]: ";
                cin>>resume;
                system("cls");
                if (resume=="yes"||resume=="YES"){
                res = mulFun(numOne, numTwo);
                cout<<"\n\t\t\t\t\tResult= "<<res;	
				}
				else if(resume=="no"||resume=="NO"){
				return (0);
				}
				else{cout<<"\n\n\n\n\n\t\t\t\t\tYou entered neither yes nor no.";
				    cout<<"\n\t\t\t\t\tBack to the main menu. Please start over--";
				    cout<<"\n\t\t\t\t\tProgrammed by Info-computer science engineer, Young Sheldon--";
				}
                break;
            case 4:
                res = divFun(numOne, numTwo);
                cout<<"\n\t\t\t\t\tResult= "<<res;
                cout<<"\n\t\t\t\t\tDo you wish to repeat[yes/no?]: ";
                cin>>resume;
                system("cls");
                if (resume=="yes"||resume=="YES"){
                res = divFun(numOne, numTwo);
                cout<<"\n\t\t\t\t\tResult= "<<res;	
				}
				else if(resume=="no"||resume=="NO"){
				return (0);
				}
				else{cout<<"\n\n\n\n\n\t\t\t\t\tYou entered neither yes nor no.";
				    cout<<"\n\t\t\t\t\tBack to the main menu. Please start over--";
				    cout<<"\n\t\t\t\t\tProgrammed by Info-computer science engineer, Young Sheldon--";
				}
                break;
            case 5:
                return 0;
            default:
                system("cls");
                cout<<"\n\t\t\t\t\tYou entered wrong choice please select again!";
                break;
        }
    }while(choice!=5);
    cout<<endl;
    return 0;
}
float addFun(float a, float b)
{
    return (a+b);
}
float subFun(float a, float b)
{
    return (a-b);
}
float mulFun(float a, float b)
{
    return (a*b);
}
float divFun(float a, float b)
{
    return (a/b);
}