#include <iostream>
using namespace std;

int sum(int a, int b){
    cout<<" using function 1; "; 
    return a+b;
}

int sum (int a,int b,int c){
  cout<<" using function 2; "; 
    return a+b+c;

}


int main() {

    cout<<"The sum of 4,6 and 3 is => "<<sum(4,6,3)<<endl;
    cout<< "the sum of 2 and 4 is => "<<sum(2,4);



    return 0;

}