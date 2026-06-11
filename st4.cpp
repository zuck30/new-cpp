#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;
int main() {
vector<double> sales;
    int numSales;

    cout << "Welcome to Daily Sales Calculator\n";
    cout << "Enter the number of sales made today: ";
    cin >> numSales;

    if (numSales <= 0) {
    cout << "Invalid input. Number of sales must be a positive integer.\n";
        return 1;
    }

    for (int i = 1; i <= numSales; i++) {
        double sale;
        cout << "Enter sale " << i << ": Tshs";
        cin >> sale;

        if (sale < 0) {
            cout << "Invalid input. Sale amount cannot be negative.\n";
            return 1;
        }

        sales.push_back(sale);
    }

    double totalSales = 0.0;
    cout << "\nDaily Sales Report:\n";
    cout << "------------------\n";
    for (int i = 0; i < sales.size(); i++) {
        cout << fixed << setprecision(2);
        cout << "Sale " << i + 1 << ": Tshs " << sales[i] << "\n";
        totalSales += sales[i];
    }
    cout << "------------------\n";
    cout << "Total Sales: Tshs " << fixed <<setprecision(2) << totalSales << "\n";
    cout << "Average Sale: Tshs " <<fixed <<setprecision(2) << totalSales / numSales << "\n";

    return 0;
}


/*
Error handling: The program checks for invalid input such as negative sale amounts or a non-positive number of sales and provides appropriate error messages.
Use of a vector: Instead of a fixed-size array, we use a vector to dynamically store the sales amounts. This allows for flexibility in handling varying numbers of sales.
Enhanced report: The program displays individual sale amounts in the report, along with the total sales
*/