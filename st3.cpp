#include <iostream>

int main() {
    int totalSales = 0;
    int numSales;

    std::cout << "Enter the number of sales made today: ";
    std::cin >> numSales;

    for (int i = 1; i <= numSales; i++) {
        int sale;
        std::cout << "Enter sale " << i << ": ";
        std::cin >> sale;
        totalSales += sale;
    }

    std::cout << "Daily Sales Report:\n";
    std::cout << "------------------\n";
    std::cout << "Total Sales: Tshs" << totalSales << "\n";

    return 0;
}
