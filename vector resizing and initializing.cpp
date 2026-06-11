// Vector resizing and initializing
#include <iostream>
#include <vector>
using namespace std;
int main() {
vector<int> v(3);
v.resize(5, 1);
//5 specifies size and 1 specifies initial value
cout << "Resized vector : ";
for (int i = 0; i <v.size(); i++) {
 cout << v[i] << " ";
}
cout << endl;
}

/*
» First, you create a vector with an initial size of 3.
Because you did not specify any initial values,
that vector of size 3 will have 3 elements, each 
of which has the value 0.
» Next, you have a command, v.resize(5,1), that 
will resize the vector to be size 5. And the new 
elements of the vector will be initialized with the 
value 1. Because the original vector was of size 
3, resizing the vector will add 2 more elements 
onto it. Those 2 new elements—and just those 
2—will be initialized with the new value 1. So,
when you print out the vector's elements, you 
see 5 elements, the first 3 having the value 0
and the last 2 having the value 1
*/