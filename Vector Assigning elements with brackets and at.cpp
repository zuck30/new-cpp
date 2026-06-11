//Assigning elements with brackets and "at"
#include <iostream>
#include <vector>
using namespace std;
int main() {
vector<int> v = { 1, 2, 3, 4, 5 };
v[1] = 100;
v.at(3) = 500;
for (int i = 0; i < v.size(); i++) {
 cout << v.at(i) << " ";
}
cout << endl;
cout << "Made it here!" << endl;
}

/*
THEORY BEHIND
you first 
create a vector v with 5 
elements, with values 1 through 
5. Using square brackets, you 
set the second element, v[1],
to 100 (9). Then, you set the 
fourth element, v[3], to 500,
using the at command (10).
This gives you access to the 
particular element of the 
vector, letting you assign the 
value there.
When you output the result of 
this, you see that the second 
and fourth elements of the 
vector have indeed been 
modified. The at function 
worked just like the square 
brackets. And if you had tried 
to set a value for an element 
that wasn't part of the vector,
the at command would have 
thrown an exception, just like 
you saw when you were just 
printing.
Although at is certainly a safer 
way to access elements of a 
vector, it does have a downside:
Every time you try to access an 
element with at, the computer 
is going to check the bounds 
of the array to see if you're 
trying to access something 
you shouldn't, which means 
that every access to an array 
element is going to be a little 
slower.
For most programmers, this 
is not a big deal; the program 
runs plenty fast, and the 
microseconds taken to check 
a value are insignificant.
But for applications where 
performance is critical—where 
there are going to be millions 
of attempts to access array or 
vector elements—checking the 
bounds each time could be a 
significant factor. So, the usage 
of square brackets versus at is 
not consistent

*/