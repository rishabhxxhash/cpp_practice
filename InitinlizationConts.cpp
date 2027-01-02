#include <iostream>
using namespace std;

class test
{


    int a ;
    int b;
    public:

   // test (int x, int y): a(x),b(x){
   // test (int x, int y): a(x),b(y+x){
   // test (int x, int y): a(x),b(2*y){
   // test (int x, int y): a(x),b(a+y){
    //test (int x, int y): b(y),a(x+b){ ❌ This crate problem couse a will be initialization 
    test (int x, int y): b(y),a(x+b){
    
        cout <<"========constructur executed========="<<endl;
        cout<<"the value of a "<<a<<endl;
        cout <<"The value of b "<<b<<endl;
    }
};

int main (){
test t1(2,4);


    return 0;
}