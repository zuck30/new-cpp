#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;
int main() {
// Vector declaration..
vector<double> sales;
int numSales;
cout<<"\n\n\n\n\n";
cout<<"\t\t\t\t\t °°°°°°°°°°°°°°°°°°°°°°°°°°°°°°°°°°°°°"<<endl<<endl;
cout<<"\t\t\t\t\t  Welcome to MAUZO point Of sales App \n";
cout<<"\t\t\t\t\t °°°°°°°°°°°°°°°°°°°°°°°°°°°°°°°°°°°°°"<<endl;
cout<<"\t\t\t\t\t Ingiza namba ya mauzo ya leo: ";
cin >>numSales;
    if (numSales <= 0) {
    cout<<endl<<endl<<endl;
    cout <<"\t\t\t\t\t Umekosea! Namba ya mauzo hayawezi kuwa hasi."<<endl;
        return 1;
    }
    for (int i = 1; i <= numSales; i++) {
        double sale;
        //cout<<endl;
        cout<<"\t\t\t\t\t Weka mauzo " << i << ": Tshs ";
        cin >> sale;
        if (sale < 0) {
        	cout<<endl;
            cout<<"\t\t\t\t\t Chaguo ni batili. Kiwango cha mauzo hakiwezi kuwa hasi."<<endl;
            return 1;
        }
        sales.push_back(sale);
    }
    double totalSales = 0.0;
    cout<<endl<<endl;
    cout<<"\t\t\t\t\t Ripoti ya mauzo ya kila siku:"<<endl;
    cout<<"\t\t\t\t\t °°°°°°°°°°°°°°°°°°°°°°°°°°°°°°°°°°°°°"<<endl;
    for (int i = 0; i < sales.size(); i++) {
        cout << fixed << setprecision(2);
        cout<<"\t\t\t\t\t Mauzo " << i + 1 << ": Tshs " << sales[i] <<endl;
        totalSales += sales[i];
    }
    cout<<"\t\t\t\t\t °°°°°°°°°°°°°°°°°°°°°°°°°°°°°°°°°°°°°"<<endl;
    cout<<"\t\t\t\t\t Jumla ya mauzo: Tshs " << fixed <<setprecision(2) << totalSales <<endl;
    cout<<"\t\t\t\t\t Wastani wa mauzo: Tshs " <<fixed <<setprecision(2) << totalSales / numSales <<endl;
    return 0;
}
