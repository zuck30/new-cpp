//Using String Stream for output
#include<iostream>
#include<sstream>
using namespace std;
int main()
{
stringstream MYNAME;
MYNAME<<"Shadrack"<<endl; 
MYNAME<<"Timothy"<<endl;
MYNAME<<"John"<<endl;
string fullname;
fullname=MYNAME.str();
cout<<fullname<<endl;
}
/*Output:
Shadrack
Timothy
John
*/

