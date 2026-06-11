//Cpp Program 
// Random Number Guessing Game
//Programmer: Little Zuckerberg
//Dodoma, Cive.
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main() {
string user;
//system("color 5f");
cout<<"\n\n\n\n\n";
cout<<"\t\t\t\t\t_________________________________________________________\n\n";
cout<<"\t\t\t\t\t          LITTLE ZUCK FREE GAMES SOFTWARE LTD\n";
cout<<"\t\t\t\t\t_________________________________________________________\n\n";
cout<<"\t\t\t\t\t Please enter your name: ";
cin>>user;
system("clear");
cout<<"\n\n\n\n\n\t\t\t\t\t           [GREETINGS...]";
cout<<"\n\t\t\t\t\t Hi "<<user<<", Welcome to Number guessing game..";
sleep(2);
system("clear");
// Generate a random number
srand(time(0)); // Set the seed for the pseudorandom sequence
int num_to_guess = (rand() % 100) + 1;
// Get a user's initial guess
int user_guess;
cout<<"\n\n\n\n\n";
cout<<"\t\t\t\t\t_________________________________________________________\n\n";
cout<<"\t\t\t\t\t                 NUMBER GUESSING GAME --\n";
cout<<"\t\t\t\t\t_________________________________________________________\n\n";
cout<<"\t\t\t\t\t Guess a number from 1 to 100: ";
cin >> user_guess;
int num_guesses = 1;
// Repeat until the user guesses the right value
while (user_guess != num_to_guess) {
 // Report if too high or too low
 if (user_guess < num_to_guess) {
 cout << "\t\t\t\t\t Your guess was too low." << endl;
 }
 else {
 cout << "\t\t\t\t\t Your guess was too high." << endl;
 }
 // Get another guess
 cout << "\t\t\t\t\t Guess again: ";
 cin >> user_guess;
 num_guesses++;
}
// User guessed it - report how many tries.
cout << "\t\t\t\t\t Wow! Congrats! It took you "<< num_guesses << " tries." 
<< endl;
cout<<"\t\t\t\t\t_________________________________________________________\n";
}
