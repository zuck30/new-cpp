#include <iostream>
#include <string>

using namespace std;

int main() {
    string surname;
    string id;
    char gender;
    int age;
    double weight;
    double height;
    bool registered;

    // Accept contestant information via assignment operator
    surname = "Mayele";
    id = "12345";
    gender = 'F';
    age = 25;
    weight = 60.5;
    height = 1.65;
    registered = true;

    // Display accepted values on screen
    cout << "Contestant Information (Accepted Values):" << endl;
    cout << "Surname: " << surname << endl;
    cout << "ID: " << id << endl;
    cout << "Gender: " << gender << endl;
    cout << "Age: " << age << endl;
    cout << "Weight: " << weight << endl;
    cout << "Height: " << height << endl;
    cout << "Registration Status: " << registered << endl;

    // Accept new contestant information via assignment operator
    surname = "Musonda";
    id = "67890";
    gender = 'F';
    age = 21;
    weight = 55.0;
    height = 1.7;
    registered = false;

    // Display current values on screen
    cout << "\nContestant Information (Current Values):" << endl;
    cout << "Surname: " << surname << endl;
    cout << "ID: " << id << endl;
    cout << "Gender: " << gender << endl;
    cout << "Age: " << age << endl;
    cout << "Weight: " << weight << endl;
    cout << "Height: " << height << endl;
    cout << "Registration Status: " << registered << endl;

    return 0;
}

/*
In this modified program, we use separate variables to 
store the contestant's information instead of a struct. 
We use assignment operator to set the initial values for 
the contestant's information, and display these values 
on the screen using cout statements.
We then accept new values for the contestant's 
information by overwriting the existing values using 
the assignment operator again. We display the 
updated values on the screen using cout statements.
*/