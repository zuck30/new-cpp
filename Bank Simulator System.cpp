//Bank Simulator
#include <iostream>
#include <string>
using namespace std;
class BankAccount {
private:
    string name;
    string accountNumber;
    double balance;

public:
    BankAccount(string n, string num, double bal) {
        name = n;
        accountNumber = num;
        balance = bal;
    }

    void deposit(double amount) {
        balance += amount;
    }

    void withdraw(double amount) {
        if (balance >= amount) {
            balance -= amount;
        }
        else {
            cout << "Insufficient funds." << endl;
        }
    }

    double getBalance() {
        return balance;
    }

    void display() {
        cout << "Account holder name: " << name << endl;
        cout << "Account number: " << accountNumber << endl;
        cout << "Balance: $" << balance << endl;
    }
};

int main() {
    string name, accountNumber;
    double balance;
    int choice;
    double amount;

    cout << "Welcome to the Bank of C++." << endl;

    cout << "Please enter your name: ";
    getline(cin, name);

    cout << "Please enter your account number: ";
    getline(cin, accountNumber);

    cout << "Please enter your starting balance: $";
    cin >> balance;

    BankAccount account(name, accountNumber, balance);

    do {
        cout << endl;
        cout << "What would you like to do?" << endl;
        cout << "1. Deposit" << endl;
        cout << "2. Withdraw" << endl;
        cout << "3. Check balance" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter amount to deposit: $";
                cin >> amount;
                account.deposit(amount);
                break;
            case 2:
                cout << "Enter amount to withdraw: $";
                cin >> amount;
                account.withdraw(amount);
                break;
            case 3:
                cout << "Your balance is: $" << account.getBalance() << endl;
                break;
            case 4:
                cout << "Thank you for banking with us. Goodbye!" << endl;
                break;
            default:
                cout << "Invalid choice. Please try again." << endl;
        }
    } while (choice != 4);

    return 0;
}
/*
In this program, we define a class called BankAccount that has three private 
member variables: name (string), accountNumber (string), 
and balance (double). We then define several public member 
functions: a constructor that initializes the member variables, 
deposit() and withdraw() functions that update the balance based 
on the amount deposited or withdrawn, a getBalance() function 
that returns the current balance, and a display() function 
that prints out the account information.
In the main() function, we prompt the user for their name, 
account number, and starting balance, and create a new 
BankAccount object with these values. 
We then enter a loop that allows the user to perform 
various banking transactions: depositing or withdrawing money, 
checking their account balance, or exiting the program. 
We use a switch statement to handle each possible choice.
Overall, this program demonstrates how to use classes and 
object-oriented programming principles to create a simple banking system.
*/