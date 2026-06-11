#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;
int main() {
vector<double> sales;// I used vector to dynamically store sales amount
int numSales;
cout<<"\n\n\n\n\n";
//Interface to welcome users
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
        // Inserting sales into our vector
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
    //The table below is for displaying sales& total sales made 
    cout<<"\t\t\t\t\t ============================================="<<endl;
    cout<<"\t\t\t\t\t Total Sales: Tshs " << fixed <<setprecision(2) << totalSales <<endl;
    cout<<"\t\t\t\t\t Average Sale: Tshs " <<fixed <<setprecision(2) << totalSales / numSales <<endl;
	cout<<"\n\t\t\t\t\t Developers: Group 5 Cp 123, Instructor: Lect Isaac Mahenge.";
	return 0;
}
