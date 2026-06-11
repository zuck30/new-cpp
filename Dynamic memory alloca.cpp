#include <iostream>

using namespace std;

int main() {
   int size;
   cout << "Enter the size of the array: ";
   cin >> size;

   int* arr = new int[size]; // dynamically allocate an array of integers

   cout << "Enter " << size << " integers: ";
   for (int i = 0; i < size; i++) {
      cin >> arr[i];
   }

   int sum = 0;
   for (int i = 0; i < size; i++) {
      sum += arr[i];
   }

   cout << "The sum of all elements in the array is: " << sum << endl;

   delete[] arr; // free the memory used by the array
   return 0;
}
