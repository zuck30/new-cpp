#include <iostream>
using namespace std;

int main() {
    int balance = 1000; // initial account balance
    int choice, amount;

    while (true) {
        // display options
        cout << "1. Check balance" << endl;
        cout << "2. Withdraw" << endl;
        cout << "3. Deposit" << endl;
        cout << "4. Exit" << endl;

        // get user choice
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: // check balance
                cout << "Your balance is $" << balance << endl;
                break;
            case 2: // withdraw
                cout << "Enter amount to withdraw: $";
                cin >> amount;
                if (amount <= balance) {
                    balance -= amount;
                    cout << "Withdrawal successful. Your balance is $" << balance << endl;
                } else {
                    cout << "Insufficient funds." << endl;
                }
                break;
            case 3: // deposit
                cout << "Enter amount to deposit: $";
                cin >> amount;
                balance += amount;
                cout << "Deposit successful. Your balance is $" << balance << endl;
                break;
            case 4: // exit
                cout << "Thank you for using our ATM!" << endl;
                return 0;
            default:
                cout << "Invalid choice. Please try again." << endl;
                break;
        }
    }
}
