#include<iostream>
using namespace std;
int add(int &,int&);
int multiply(int &,int&);
int sub(int &,int&);
int division(int &,int&);
int main()
{
int x;
int y;
int t;
char choice;
cout<<”select a for addition, m for multiplication, s for subtraction, d for division ”
cout<<”enter your choice”<<endl;
cin>>choice;
if(choice==’a’)
{
t=add(x,y);
cout<<”total is”<<t<<endl;
}
else if(choice==’m’)
{
t=multiply(x,y);
cout<<”product is”<<t<<endl;
}
else if(choice==’s’){
t=sub(x,y);
cout<<”difference is”<<t<<endl;
}
else if(choice==’d’)
{
t=division(x,y);
cout<<”division is”<<t<<endl;
}
else
{
cout<<”wrong choice”<<endl;
}
int add(int &a,int &b)
{
int j;
cout<<”enter first and second number”<<endl;
cin>>a>>b;
J=a+b;
return j;
}
int multiply(int &a,int &b)
{
int j;
cout<<”enter first and second number”<<endl;
cin>>a>>b;
J=a*b;
return j;}
int sub(int &a,int &b)
{
Int j;
cout<<”enter first and second number”<<endl;
cin>>a>>b;
J=a-b;
return j;
}
int division(int &a,int &b)
{
Int j;
cout<<”enter first and second number”<<endl;
cin>>a>>b;
J=a/b;
return j;
}
