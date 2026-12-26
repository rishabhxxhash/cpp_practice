#include <iostream>
using namespace std;


int main(){
int a=4;
int* ptr= &a;
cout<<"The value of a= "<<*(ptr)<<endl;

//New operator
int *p= new int  (34);
cout<<"the value of p = "<<*(p)<<endl;

int *po= new int (2);
po[0]= 23;
po[1]= 13;
po[2]= 03;
delete po; 
cout<<"the value of po[0] ="<<po[0]<<endl;
cout<<"the value of po[1] ="<<po[1]<<endl;
cout<<"the value of po[2] ="<<po[2]<<endl;

//Delete operator


    return 0;
}