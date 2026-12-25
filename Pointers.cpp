#include<iostream>
using namespace std;
int main ()
{
   //sum two variable using pointer
    int num1 =20, num2=10;
    int *p1 = &num1;
    int *p2 = &num2;

    int sum = *p1 + *p2;
    cout<<"sum :  "<<sum<<endl;


//******pointer variable declear */
int a=2;

int *b = &a;

cout<<"The adress of a,  "<<&a<<endl; // &a print adress of a
cout<<"the value of b "<<b<<endl; // is print adress of a

cout<<"the value of "<<*b<<endl; // *b is print value of a 



// *****pointer to pointer****** 

int **c = &b;

cout<<"the value of  c"<<c<<endl;

cout<<"the value of  c"<<*c<<endl;
cout<<"the value of b "<<**c<<endl;

    return 0;
}