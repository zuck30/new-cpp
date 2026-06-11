/*
Example of resizing a 
vector. After declaring a vector with the name 
v, you call resize on that vector, with an 
argument of 5. This will cause the vector to 
have a size of 5 instead of 0. And when you 
print out the vector elements after resizing,
you see 5 elements, each with the value 0.
There's even another version of the resize 
function, one that takes 2 arguments
*/
// Vector resizing
#include <iostream>
#include <vector>
using namespace std;
int main() {
vector<int> v;
v.resize(5);
cout << "Resized vector : ";
for (int i = 0; i < 
v.size(); i++) {
 cout << v[i] << " ";
}
cout << endl;
}















