#include <iostream>
#include <fstream>
#include <string>
#include <unistd.h>
//#include<windows.h>
using namespace std;
struct Student {
	string fname;
    string surname;
    string id;
    char gender;
    int age;
    float gpa;
    bool paid;
    float SchoolFee;
};

int main() {
    Student c;

    // Accept contestant information via assignment operator
    //system("color 3f");
    c.fname;
    c.surname;
    c.id;
    c.gender;
    c.gpa;
    c.age;
    c.paid;
    // Display current values on screen
    // Display accepted values on screen
    cout<<"\n\n\n\n\n";
    cout<<"\t\t\t\t\t";
    cout<<"=============================================================="<<endl;
    cout<<"              CIVE- UNIVERSITY MANAGEMENT SOFTWARE\n";
    cout<<"=============================================================="<<endl<<endl;
    cout <<"\t\t\t\t\t Student Informations: "<<endl;
    cout << "\t\t\t\t\t Enter Student\'s 'First name: ";
    cin>>c.fname;
    cout << "\t\t\t\t\t Enter Student\'s Surname: ";
    cin>>c.surname;
    cout << "\t\t\t\t\t Enter ID: ";
    cin>>c.id;
    cout << "\t\t\t\t\t Gender: ";
    cin>>c.gender;
    cout << "\t\t\t\t\t Age: ";
    cin>>c.age;
    cout << "\t\t\t\t\t Payment Status: ";
    cin>>c.paid;
   
    cout<<endl<<endl;
    system("clear");
    cout<<"\n\n\n\n\n";
    cout << "\t\t\t\t\t Processing Student\'s Information...";
    //sleep(3);
    system("clear");
    cout<<"\n\n\n\n\n";
    cout << "\t\t\t\t\t Data Results:" << endl;
    cout << "\t\t\t\t\t Full name: "<<c.fname <<" "<<c.surname<<endl;
    cout << "\t\t\t\t\t ID: " << c.id << endl;
    cout << "\t\t\t\t\t Gender: " << c.gender << endl;
    cout << "\t\t\t\t\t Age: " << c.age << endl;
    cout << "\t\t\t\t\t Fee Status: " << c.paid << endl;
    
    fstream StudentData; //Declaring object
    StudentData.open("studentdata.txt", ios::out); // feeding data to file
    StudentData<<c.fname; // We output to the file just like we would have done for cout
    StudentData<<c.surname;
    StudentData<<c.id;
    StudentData<<c.gender;
    StudentData<<c.id;
    StudentData<<c.age;
    StudentData<<c.paid;
	StudentData.close();
    return 0;
}
