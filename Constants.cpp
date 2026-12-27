#include<iostream>
#include<iomanip>
using namespace std;
 
int main () {

//*********Constants********

// const int a= 34;
// cout<<"The value of a was"<<a<<endl;
// a= 24; // You will get a error because a is a canstant
// cout<<"The value of a is"<<a;

//***********Manipulators***********
// int a=3, b=45, c=1234;
// cout<<"The value of a without setw is "<<a<<endl;
// cout<<"The value of a without setw is "<<b<<endl;
// cout<<"The value of a wi thout setw is "<<c<<endl;
 
// cout<<"The value of a is "<<setw(4)<<a<<endl;
// cout<<"The value of a is "<<setw(4)<<b<<endl;
// cout<<"The value of a is "<<setw(4)<<c<<endl;

//***** Operator Pracedence**********
int a = 3, b=4;
int c = a*5+b-4;
int d = (a*5)+b-4;

cout<<c<<endl;
cout<<d;




return 0;
}

