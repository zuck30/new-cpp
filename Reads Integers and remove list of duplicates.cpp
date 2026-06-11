//Reads Integers and remove list of duplicates
#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    std::vector<int> numbers;
    int num;

    // Read in list of integers
    std::cout << "Enter a list of integers (separated by spaces):" << std::endl;
    while (std::cin >> num) {
        numbers.push_back(num);
    }

    // Sort the list
    std::sort(numbers.begin(), numbers.end());

    // Remove duplicates
    auto last = std::unique(numbers.begin(), numbers.end());
    numbers.erase(last, numbers.end());

    // Print the distinct values
    std::cout << "Distinct values: ";
    for (auto n : numbers) {
        std::cout << n << " ";
    }
    std::cout << std::endl;

    return 0;
}
/*
EXPLANATION
int main() {
    std::vector<int> numbers; // declare a vector to hold integers
    int n; // declare an integer to hold user input

    // read in integers until end-of-file
    while (std::cin >> n) {
        numbers.push_back(n); // add integer to vector
    }
 :::::::
 This is the main() function, which is the entry point 
 for the program. The first line declares a std::vector 
 named numbers to hold integers.
The next line declares an integer n to hold user input.
The while loop reads in integers from 
std::cin until there is no more input 
(i.e., end-of-file is reached).
For each integer read in, the program 
adds it to the end of the numbers vector using the push_back() method.

*/



/*

    // create an unordered set to hold distinct values
    std::unordered_set<int> distinct_numbers(numbers.begin(), numbers.end());

    // create a vector to hold distinct values
    std::vector<int> distinct_vector(distinct_numbers.begin(), distinct_numbers.end());

    // output distinct values
    for (int i = 0; i < distinct_vector.size(); i++) {
        std::cout << distinct_vector[i] << " ";
    }
    std::cout << std::endl;

    return 0;
}

his block of code creates an std::unordered_set named 
distinct_numbers to hold distinct values. 
The set is initialized using the numbers vector, 
which is passed in as arguments to the std::unordered_set constructor.
A new std::vector named distinct_vector is created to hold 
the distinct values from the distinct_numbers set. 
This is done by passing the begin() and end() iterators of
distinct_numbers into the std::vector constructor.
The program then outputs the distinct values in distinct_vector 
using a for loop and the std::cout statement.
Finally, the program returns 0 to indicate successful completion.

*/