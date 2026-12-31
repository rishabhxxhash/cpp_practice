#include <iostream>
using namespace std;
int fido(int n){
    if (n < 2){
        return 1;
    }
    return fido (n-2) + fido(n- 1);
}


//***calculate factorial number using racorsive  */
 int factorial(int n)
{
    if (n<= 1){
        return 1;
    }
    return n * factorial (n -1);
}
int main(){

    int a;
    //cout<<"enter the number whose factorial you want to find ";
    cout<<"Enter the number ";
    cin>>a;
    // cout<<"The factoral of "<<a<<" is: "<<factorial(a)<<endl;
     cout<<"The fibo of "<<a<<" is: "<<fido(a)<<endl;
    
    return 0;
}
