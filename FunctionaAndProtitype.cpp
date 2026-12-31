#include<iostream>
using namespace std;

int sum(int a, int b);
int main (){
    
    int a,b;
    cout<<"Enter the number is a: ";
    cin>>a;
    cout<<"Enter the number is b: ";
    cin>>b;
    
    sum(a,b);
    cout<<"The sum is a and b "<<sum(a,b);
    
    return 0;
}
int sum(int a, int b){
    return a + b;


}