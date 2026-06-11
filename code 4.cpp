#include <iostream>
#include <string>

using namespace std;

class Contestant {
    public:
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
    c.surname = "Doe";
    c.id = "12345";
    c.gender = 'F';
    c.age = 25;
    c.weight = 60.5;
    c.height = 1.65;
    c.registered = true;

    // Display accepted values on screen
    cout << "Contestant Information (Accepted Values):" << endl;
    cout << "Surname: " << c.surname << endl;
    cout << "ID: " << c.id << endl;
    cout << "Gender: " << c.gender << endl;
    cout << "Age: " << c.age << endl;
    cout << "Weight: " << c.weight << endl;
    cout << "Height: " << c.height << endl;
    cout << "Registration Status: " << c.registered << endl;

    // Accept new contestant information via assignment operator
    c.surname = "Smith";
    c.id = "67890";
    c.gender = 'F';
    c.age = 21;
    c.weight = 55.0;
    c.height = 1.7;
    c.registered = false;

    // Display current values on screen
    cout << "\nContestant Information (Current Values):" << endl;
    cout << "Surname: " << c.surname << endl;
    cout << "ID: " << c.id << endl;
    cout << "Gender: " << c.gender << endl;
    cout << "Age: " << c.age << endl;
    cout << "Weight: " << c.weight << endl;
    cout << "Height: " << c.height << endl;
    cout << "Registration Status: " << c.registered << endl;

    return 0;
}

/*
In this program, we define a Contestant class with 
member variables for the contestant's information. 
We then create an instance of the class, c, and use assignment 
operator to set the initial values for the contestant's information. 
We display these values on the screen using cout statements.
We then accept new values for the contestant's information by 
overwriting the existing values using the assignment operator 
again. We display the updated values on 
the screen using cout statements.

*/