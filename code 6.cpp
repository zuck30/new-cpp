#include <iostream>
#include <string>
#include <windows.h>
using namespace std;
struct Contestant {
    string surname;
    string id;
    char gender;
    int age;
    double weight;
    double height;
    bool registered;
};

int main() {
    Contestant c;

    // Accept contestant information via assignment operator
    system("color 4f");
    c.surname = "Luge";
    c.id = "12345";
    c.gender = 'F';
    c.age = 25;
    c.weight = 60.5;
    c.height = 1.65;
    c.registered = false;

    // Display accepted values on screen
    cout<<"\n\n\n\n\n";
    cout << " \t\t\t\t\t Contestant Information (Inputed Values):" << endl;
    cout << "\t\t\t\t\t Surname: " << c.surname << endl;
    cout << "\t\t\t\t\t ID: " << c.id << endl;
    cout << "\t\t\t\t\t Gender: " << c.gender << endl;
    cout << "\t\t\t\t\t Age: " << c.age << endl;
    cout << "\t\t\t\t\t Weight: " << c.weight << endl;
    cout << "\t\t\t\t\t Height: " << c.height << endl;
    cout << "\t\t\t\t\t Registration Status: " << c.registered << endl;

    // Accept new contestant information via assignment operator
    c.surname = "Janks";
    c.id = "67890";
    c.gender = 'F';
    c.age = 21;
    c.weight = 55.0;
    c.height = 1.7;
    c.registered = true;
    // Display current values on screen
    cout<<endl<<endl;
    cout<<"\t\t\t\t\t MISS DODOMA CONTESTANT PROGRAM\n";
    cout << "\t\t\t\t\t Contestant Information (New Values):" << endl;
    cout << "\t\t\t\t\t Surname: " << c.surname << endl;
    cout << "\t\t\t\t\t ID: " << c.id << endl;
    cout << "\t\t\t\t\t Gender: " << c.gender << endl;
    cout << "\t\t\t\t\t Age: " << c.age << endl;
    cout << "\t\t\t\t\t Weight: " << c.weight << endl;
    cout << "\t\t\t\t\t Height: " << c.height << endl;
    cout << "\t\t\t\t\t Registration Status: " << c.registered << endl;

    return 0;
}
