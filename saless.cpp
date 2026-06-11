#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;
int main() {
vector<double> sales;// I used vector to dynamically store sales amount
int numSales;
cout<<"\n\n\n\n\n";
//Interface to welcome users
system("color 3f");
cout<<"\t\t\t\t\t ============================================="<<endl<<endl;
cout<<"\t\t\t\t\t          Welcome to Daily Sales\n";
cout<<"\t\t\t\t\t ============================================="<<endl;
cout<<"\t\t\t\t\t Enter the number of sales made today: ";
cin >>numSales;
    if (numSales <= 0) {
    cout<<endl<<endl<<endl;
    cout <<"\t\t\t\t\t Invalid input! Number of sales must be a positive integer."<<endl;
        return 1;
    }
    for (int i = 1; i <= numSales; i++) {
        double sale;
        //cout<<endl;
        cout<<"\t\t\t\t\t Enter sale " << i << ": Tshs ";
        cin >> sale;
        if (sale < 0) {
        	cout<<endl;
            cout<<"\t\t\t\t\t Invalid input. Sale amount cannot be negative."<<endl;
            return 1;
        }
        sales.push_back(sale);
    }
    double totalSales = 0.0;
    cout<<endl<<endl;
    cout<<"\t\t\t\t\t Daily Sales Report:"<<endl;
    cout<<"\t\t\t\t\t ============================================="<<endl;
    for (int i = 0; i < sales.size(); i++) {
        cout << fixed << setprecision(2);
        cout<<"\t\t\t\t\t Sale " << i + 1 << ": Tshs " << sales[i] <<endl;
        totalSales += sales[i];
    }
    //We need to set precisio  kwa ajili ya decimal places kudeal nazo:
    //The table below is for displaying sales made 
    cout<<"\t\t\t\t\t ============================================="<<endl;
    cout<<"\t\t\t\t\t Total Sales: Tshs " << fixed <<setprecision(2) << totalSales <<endl;
    cout<<"\t\t\t\t\t Average Sale: Tshs " <<fixed <<setprecision(2) << totalSales / numSales <<endl;
    return 0;
}


/*
Error handling: The program checks for invalid input such as negative sale amounts or a non-positive number of sales and provides appropriate error messages.
Use of a vector: Instead of a fixed-size array, we use a vector to dynamically store the sales amounts. This allows for flexibility in handling varying numbers of sales.
Enhanced report: The program displays individual sale amounts in the report, along with the total sales
*/