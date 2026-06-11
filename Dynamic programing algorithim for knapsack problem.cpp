/*
Write a program that uses dynamic programming to 
solve the knapsack problem. The program should read 
in a list of items, each with a weight and a value, 
and determine the optimal subset of items to include
in a knapsack of a given capacity.
*/
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Item {
public:
    int weight;
    int value;
};

int knapsack(int capacity, vector<Item>& items) {
    int n = items.size();
    vector<vector<int>> dp(n+1, vector<int>(capacity+1, 0));
    
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= capacity; j++) {
            if (items[i-1].weight > j) {
                dp[i][j] = dp[i-1][j];
            } else {
                dp[i][j] = max(dp[i-1][j], dp[i-1][j-items[i-1].weight] + items[i-1].value);
            }
        }
    }
    
    return dp[n][capacity];
}

int main() {
    int capacity;
    cout << "Enter knapsack capacity: ";
    cin >> capacity;
    
    int n;
    cout << "Enter number of items: ";
    cin >> n;
    
    vector<Item> items(n);
    cout << "Enter weight and value of each item:\n";
    for (int i = 0; i < n; i++) {
        cin >> items[i].weight >> items[i].value;
    }
    
    int max_value = knapsack(capacity, items);
    cout << "Maximum value that can be carried: " << max_value << endl;
    
    return 0;
}
/*
Here's how the program works:

The Item class is used to represent each item in the knapsack. 
Each item has a weight and a value.
The knapsack function takes in the knapsack capacity and 
a vector of Items, and returns the maximum value that can be carried 
n the knapsack. It uses a 2D vector dp to store the maximum 
value that can be carried with i items and a knapsack capacity of j.
The main function prompts the user to enter the knapsack capacity, 
number of items, and weight and value of each item. It then calls 
the knapsack function and outputs the maximum value that can be carried.
*/