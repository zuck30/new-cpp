#include <iostream>
using namespace std;
int main() {
   int arr[] = {2, 4, 6, 8, 10}; // initialize an array of integers
   int sum = 0;

   // calculate the sum of all elements in the array
   for (int i = 0; i < 5; i++) {
      sum += arr[i];
   }

   cout << "The sum of all elements in the array is: " << sum << endl;
   return 0;
}
