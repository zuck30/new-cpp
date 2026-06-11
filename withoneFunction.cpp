//Modified one that uses only one function

#include <iostream>
using namespace std;

float calculateResult(float numOne, float numTwo, int choice) {
    float result;

    switch (choice) {
        case 1:
            result = numOne + numTwo;
            break;
        case 2:
            result = numOne - numTwo;
            break;
        case 3:
            result = numOne * numTwo;
            break;
        case 4:
            result = numOne / numTwo;
            break;
        default:
            cout << "Invalid choice!" << endl;
            result = 0.0;
            break;
    }

    return result;
}

int main() {
    float numOne, numTwo;
    int choice;

    cout << "This is a C++ calculator with a single function that passes parameters." << endl;

    do {
        cout << "\nSELECT OPERATION FROM THE MENU BELOW:" << endl;
        cout << "1. Addition" << endl;
        cout << "2. Subtraction" << endl;
        cout << "3. Multiplication" << endl;
        cout << "4. Division" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice (1-5): ";
        cin >> choice;

        if (choice >= 1 && choice <= 4) {
            cout << "Enter the first number: ";
            cin >> numOne;
            cout << "Enter the second number: ";
            cin >> numTwo;
        }

        if (choice >= 1 && choice <= 4) {
            float result = calculateResult(numOne, numTwo, choice);
            cout << "Result: " << result << endl;
        } else if (choice != 5) {
            cout << "Invalid choice! Please select again." << endl;
        }
    } while (choice != 5);

    cout << endl;
    return 0;
}


// With one function but does not pass parameter

#include <iostream>
using namespace std;

float numOne, numTwo;
int choice;

float calculateResult() {
    float result;

    switch (choice) {
        case 1:
            result = numOne + numTwo;
            break;
        case 2:
            result = numOne - numTwo;
            break;
        case 3:
            result = numOne * numTwo;
            break;
        case 4:
            result = numOne / numTwo;
            break;
        default:
            cout << "Invalid choice!" << endl;
            result = 0.0;
            break;
    }

    return result;
}

int main() {
    cout << "This is a C++ calculator with a single function that does not pass parameters." << endl;

    do {
        cout << "\nSELECT OPERATION FROM THE MENU BELOW:" << endl;
        cout << "1. Addition" << endl;
        cout << "2. Subtraction" << endl;
        cout << "3. Multiplication" << endl;
        cout << "4. Division" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice (1-5): ";
        cin >> choice;

        if (choice >= 1 && choice <= 4) {
            cout << "Enter the first number: ";
            cin >> numOne;
            cout << "Enter the second number: ";
            cin >> numTwo;
        }

        if (choice >= 1 && choice <= 4) {
            float result = calculateResult();
            cout << "Result: " << result << endl;
        } else if (choice != 5) {
            cout << "Invalid choice! Please select again." << endl;
        }
    } while (choice != 5);

    cout << endl;
    return 0;
}


// File handling

#include <iostream>
#include <fstream>
#include <string>

int main() {
    std::ifstream inputFile("sample.txt");  // Replace "sample.txt" with the name of your file

    if (!inputFile) {
        std::cout << "Error opening the file." << std::endl;
        return 1;
    }

    std::string line;
    int lineCount = 0;

    while (std::getline(inputFile, line) && lineCount < 5) {
        std::cout << line << std::endl;
        lineCount++;
    }

    inputFile.close();

    return 0;
}
// File handling 2

#include <iostream>
#include <fstream>
#include <string>

int main() {
    std::ifstream inputFile("example.txt"); // Replace "example.txt" with your file name

    if (!inputFile.is_open()) {
        std::cout << "Failed to open the file." << std::endl;
        return 1;
    }
    
 // Using fstream instead of ifstream
 #include <iostream>
#include <fstream>
#include <string>

int main() {
    std::fstream file("example.txt", std::ios::in); // Replace "example.txt" with your file name

    if (!file.is_open()) {
        std::cout << "Failed to open the file." << std::endl;
        return 1;
    }

    std::string line;
    int lineCount = 0;

    while (std::getline(file, line) && lineCount < 5) {
        std::cout << line << std::endl;
        lineCount++;
    }

    file.close();

    return 0;
}

Qn 1
#include <iostream>

const int NUM_SUBJECTS = 10;

int main() {
    int scores[NUM_SUBJECTS];
    int sum = 0;

    std::cout << "Enter the scores for the student in " << NUM_SUBJECTS << " subjects:" << std::endl;

    // Input scores for each subject
    for (int i = 0; i < NUM_SUBJECTS; i++) {
        std::cout << "Enter score for subject " << (i + 1) << ": ";
        std::cin >> scores[i];
        sum += scores[i];
    }

    // Calculate the average score
    float average = static_cast<float>(sum) / NUM_SUBJECTS;

    // Display the scores
    std::cout << "\nScores:\n";
    for (int i = 0; i < NUM_SUBJECTS; i++) {
        std::cout << "Subject " << (i + 1) << ": " << scores[i] << std::endl;
    }

    // Display the sum and average score
    std::cout << "\nSum of scores: " << sum << std::endl;
    std::cout << "Average score: " << average << std::endl;

    return 0;
}
// Qn 1 algorithm
    1. Start the program.
    2. Define a constant variable NUM_SUBJECTS with a value of 10.
    3. Declare an integer array scores of size NUM_SUBJECTS.
    4. Declare an integer variable sum and initialize it to 0.
    5. Output a message asking the user to enter the scores for the student in NUM_SUBJECTS subjects.
    6. Start a loop from 0 to NUM_SUBJECTS - 1 to input the scores for each subject.
    	a. Output a prompt to enter the score for the current subject.
    	b. Read the score from the user and store it in the scores array at the current index.
    	c. Add the current score to the sum variable.
    7. Calculate the average score by dividing the sum by NUM_SUBJECTS and store it in a float variable average.
    8. Output a blank line.
    9. Output the individual scores with corresponding subject numbers:
    10.	a. Start a loop from 0 to NUM_SUBJECTS - 1.
    	b. Output the subject number and the score from the scores array at the current index.
    11.
    12. Output the sum of scores.
    13. Output the average score.
    14. End the program.
    
    // Qn 1 algorithm 2
    


// Qn 2

#include <iostream>

const int NUM_SUBJECTS = 10;

int main() {
    int scores[NUM_SUBJECTS];
    int sum = 0;

    std::cout << "Enter the scores for the student in " << NUM_SUBJECTS << " subjects:" << std::endl;

    // Input scores for each subject
    for (int i = 0; i < NUM_SUBJECTS; i++) {
        std::cout << "Enter score for subject " << (i + 1) << ": ";
        std::cin >> scores[i];
        sum += scores[i];
    }

    // Calculate the average score
    float average = static_cast<float>(sum) / NUM_SUBJECTS;

    // Display the scores
    std::cout << "\nScores:\n";
    for (int i = 0; i < NUM_SUBJECTS; i++) {
        std::cout << "Subject " << (i + 1) << ": " << scores[i] << std::endl;
    }

    // Display the sum and average score
    std::cout << "\nSum of scores: " << sum << std::endl;
    std::cout << "Average score: " << average << std::endl;

    return 0;
}

// Qn 2 algorithm
    1. Start the program.
    2. Declare a constant variable NUM_SUBJECTS and set it to 10.
    3. Declare an integer array scores of size NUM_SUBJECTS.
    4. Declare an integer variable sum and initialize it to 0.
    5. Display the message: "Enter the scores for the student in NUM_SUBJECTS subjects:".
    6. Repeat the following steps for each subject:
    7. 	a. Display the message: "Enter score for subject current_subject:".
    	b. Read the score input from the user and store it in scores[current_subject - 1].
    	c. Add scores[current_subject - 1] to the sum variable.
    8. Calculate the average score by dividing sum by NUM_SUBJECTS and store it in a float variable average.
    9. Display the message: "\nScores:".
    10. Repeat the following steps for each subject:
    11. a. Display the message: "Subject current_subject: scores[current_subject - 1]".
    12. Display the message: "\nSum of scores: sum".
    13. Display the message: "Average score: average".
    14. End the program.


