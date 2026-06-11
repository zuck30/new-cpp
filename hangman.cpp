#include <iostream>
#include <string>
#include <vector>
#include <ctime>
#include <cstdlib>

using namespace std;

// Define a vector of words to choose from
const vector<string> WORDS = {"apple", "banana", "cherry", "dragonfruit", "elderberry"};

// Define the number of body parts on the hangman
const int NUM_BODY_PARTS = 6;

// Define a function to choose a random word from the vector
string chooseWord() {
    srand(time(nullptr));
    int index = rand() % WORDS.size();
    return WORDS[index];
}

// Define a function to display the hangman with a certain number of body parts
void displayHangman(int numBodyParts) {
    cout << "+---+" << endl;
    cout << "|   |" << endl;
    if (numBodyParts >= 1) {
        cout << "|   O" << endl;
    }
    if (numBodyParts >= 2) {
        cout << "|   |" << endl;
    }
    if (numBodyParts >= 3) {
        cout << "|  /|" << endl;
    }
    if (numBodyParts >= 4) {
        cout << "|  / \\" << endl;
    }
    cout << "|" << endl;
    cout << "+====+" << endl;
}

// Define a function to display the current state of the word being guessed
void displayWord(const string& word, const vector<bool>& guessed) {
    for (int i = 0; i < word.length(); i++) {
        if (guessed[i]) {
            cout << word[i] << " ";
        } else {
            cout << "_ ";
        }
    }
    cout << endl;
}

// Define a function to check if a letter is in the word being guessed
bool checkLetter(const string& word, vector<bool>& guessed, char letter) {
    bool correctGuess = false;
    for (int i = 0; i < word.length(); i++) {
        if (word[i] == letter) {
            guessed[i] = true;
            correctGuess = true;
        }
    }
    return correctGuess;
}

int main() {
    // Choose a random word and initialize the guessed vector
    string word = chooseWord();
    vector<bool> guessed(word.length(), false);

    // Play the game
    int numBodyParts = 0;
    int numCorrectGuesses = 0;
    while (numBodyParts < NUM_BODY_PARTS && numCorrectGuesses < word.length()) {
        // Display the current state of the hangman and the word
        displayHangman(numBodyParts);
        displayWord(word, guessed);

        // Get a letter from the user
        char letter;
        cout << "Guess a letter: ";
        cin >> letter;

        // Check if the letter is in the word and update the guessed vector
        bool correctGuess = checkLetter(word, guessed, letter);
        if (correctGuess) {
            cout << "Correct!" << endl;
            numCorrectGuesses++;
        } else {
            cout << "Incorrect!" << endl;
            numBodyParts++;
        }
    }

    // Display the final state of the hangman and the word
    displayHangman(numBodyParts);
    displayWord(word, guessed);

    // Determine if the user won or lost
    if (numBodyParts >= NUM_BODY_PARTS) {
        cout << "You lose! The word was " << word << "." << endl;
    } else {
        cout << "You win! The word was " << word << "." << endl;
        if (numCorrectGuesses == 0 && numBodyParts == 0) {
    char choice;
    cout << "Do you want to guess the entire word? (y/n): ";
    cin >> choice;
    if (choice == 'y') {
        guessWordMode = true;
        string guess;
        cout << "Enter your guess: ";
        cin >> guess;
        if (guess == word) {
            cout << "You win! The word was " << word << "." << endl;
            return 0;
        } else {
            numBodyParts++;
            cout << "Incorrect! You have " << NUM_BODY_PARTS - numBodyParts << " guesses left." << endl;
        }
    }
}
if (!guessWordMode) {
    // Get a letter from the user
    char letter;
    cout << "Guess a letter: ";
    cin >> letter;

    // Check if the letter is in the word and update the guessed vector
    bool correctGuess = checkLetter(word, guessed, letter);
    if (correctGuess) {
        cout << "Correct!" << endl;
        numCorrectGuesses++;
    } else {
        cout << "Incorrect!" << endl;
        numBodyParts++;
    }
} else {
    // Get the entire word from the user
    string guess;
    cout << "Enter your guess: ";
    cin >> guess;

    // Check if the guess is correct and end the game if so
    if (guess == word) {
        cout << "You win! The word was " << word << "." << endl;
        return 0;
    } else {
        numBodyParts++;
        cout << "Incorrect! You have " << NUM_BODY_PARTS - numBodyParts << " guesses left." << endl;
        guessWordMode = false; // switch back to letter-guessing mode
    }
}

