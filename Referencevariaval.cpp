#include <iostream>
using namespace std;
 int c= 45;
int main ()
 {

    ******bulid in data types******
 int a, b,c;
 cout<<"enter the value of a:"<<endl;
 cin>>a;
 cout<<"enter the value of b:"<<endl;
 cin>>b;
c = a + b;
cout<< "the value is   "<<c<<endl;

cout<< "the globle c is   "<<::c; 


//*********** float, double and long double Literals************
float d=34.4f;
long double e= 34.4l;
cout<<"the size of 34.4 is "<<sizeof(34.4)<<endl;
cout<<"the size of 34.4 is "<<sizeof(34.4F)<<endl;
cout<<"the size of 34.4 is "<<sizeof(34.4f)<<endl;
cout<<"the size of 34.4 is "<<sizeof(34.4l)<<endl;
cout<<"the size of 34.4 is "<<sizeof(34.4L)<<endl;

//cout<<"The value of d is "<<d<<endl<<"the value of e is "<<e;

//*************** Reference Variables*********************

float x = 466;
float & y = x;
cout<<x<<endl;
cout<<y;


//***************Typecasting*********************

int a=47;
float b=47.3;
cout<<"The value of a is "<<float(a)<<endl;
cout<<"The value of b is "<<int(b);




    return 0; 
}