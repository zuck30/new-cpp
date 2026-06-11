/*
Write a C++ program that dynamically allocates an array
of integers and initializes it with user input.
Calculate the sum of all the elements in the array.
*/

#include <iostream>
using namespace std;
void double_value(int* ptr) {
   *ptr = *ptr * 2;
}

int main() {
   int x = 5;
   int* ptr = &x;

   cout << "The value of x before doubling is: " << x << endl;
   double_value(ptr);
   cout << "The value of x after doubling is: " << x << endl;
   return 0;
}
