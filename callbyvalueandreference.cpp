#include <iostream>
using namespace std;

int sum(int a, int b)
{
   int temp = a + b; 
   
    return temp;
}

int main()
{

   int a = 4,b= 3;
    cout <<sum(a,b) ;
   

        

    // int sqr(int &side)
    // {
    //     int area = side * side;
    // return area;
    // }
    // int main(){
    //     int side = 10;
    //     int area = sqr(side);
    //     cout<<area;

    // void increment (int &a){
    //     a = a+ 10;
    // }

    // int main(){
    //     int a=3;
    //     increment(a);
    //     cout<<a;

    return 0;
}

// #include <iostream>

// using namespace std;

// // call by reference using reference variable
// void swapReference(int &a, int &b) {
//     int temp = a;
//     a = b;
//     b = temp;
// }

// int main() {
//     int x = 5, y = 10;
//     swapReference(x, y);
//     cout << "x = " << x << ", y = " << y;
//     return 0;
// }
// #include <iostream>
// using namespace std;

// int sum(int a, int b)
// {
//     int c = a + b;
//     return c;
// }

// //******call by Value********
// void swap(int &a, int &b)
// {
//     int temp;
//     temp = a;
//     a = b;
//     b = temp;
// }

// int main()
// {
//     int x = 3, y = 2;
//     cout << "the value of a; " << x << endl
//          << "the value of b: " << y << endl;

//     swap(x, y);

//     cout << "The value is a after swap : " << x << endl;
//     cout << "The value is b after : " << y;
//     return 0;
// }

//******Call by reference using pointer***********

//     void swap(int* a,int* b)
//     {
//         int temp = *a;
//         *a = *b;
//         *b = temp;
//     }

//     int main()
// {
//     int a=4, b=6;
//      cout << "the value of a; " << a << endl;
//      cout << "the value of b: " << b << endl;
//      swap(a,b);
//       cout << "the value of a after swap ; " << a << endl;
//     cout<<"the value of b after swap : " << b << endl;

//         return 0;
// }
