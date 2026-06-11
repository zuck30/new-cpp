
/*
Pass by value and pass by reference......

Pass by value means that a copy of the argument 
is made and passed to the function,
so any changes made to the argument inside 
the function do not affect the original argument. 
Pass by reference means that the address of 
the argument is passed to the function,
so any changes made to the argument inside 
the function also affect the original argument.

*/

#include <iostream>
using namespace std;

void passByValue(int x) {
    x = x + 1;
    cout << "Value of x inside passByValue function: " << x << endl;
}

void passByReference(int& x) {
    x = x + 1;
    cout << "Value of x inside passByReference function: " << x << endl;
}

int main() {
    int x = 5;
    cout << "Value of x before function calls: " << x << endl;

    passByValue(x);
    cout << "Value of x after passByValue function call: " << x << endl;

    passByReference(x);
    cout << "Value of x after passByReference function call: " << x << endl;

    return 0;
}
/*
OUTPUT:

Value of x before function calls: 5
Value of x inside passByValue function: 6
Value of x after passByValue function call: 5
Value of x inside passByReference function: 6
Value of x after passByReference function call: 6

*/