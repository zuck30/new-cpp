#include <iostream>
#include <vector>
using namespace std;
int main() {
vector<int> sales;
int numSales;
cout << "Enter the number of sales made today: ";
cin >> numSales;
    if (numSales <= 0) {
cout << "Invalid input. Number of sales must be a positive integer.\n";
        return 1;
    }

    for (int i = 1; i <= numSales; i++) {
        int sale;
        cout << "Enter sale " << i << ": ";
        cin >> sale;

        if (sale < 0) {
        cout << "Invalid input. Sale amount cannot be negative.\n";
            return 1;
        }

        sales.push_back(sale);
    }

    int totalSales = 0;
    cout << "\nDaily Sales Report:\n";
    cout << "------------------\n";
    for (int i = 0; i < sales.size(); i++) {
    cout << "Sale " << i + 1 << ": Tshs" << sales[i] << "\n";
    totalSales += sales[i];
    }
    cout << "------------------\n";
    cout << "Total Sales: Tshs" << totalSales << "\n";

    return 0;
}