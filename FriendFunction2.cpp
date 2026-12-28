#include <iostream>
using namespace std;

// class x;

// class y
// {void

//     int value;
//     friend void sum(y, x);

// public:
//     void add(int data)
//     {
//         value = data;
//     }
// };

// class x
// {
//     int valuey;
//     friend void sum(y, x);

// public:
//     void add(int data)
//           {valuey = data;
  
//     }
// };

// void sum(y o1, x o2)
// {

//     cout << "The sum of y o1 and x o1 is: " << o1.value + o2.valuey;
// }

class c2;

class x{
    int val1;
    
    public:
    friend void swap(x&,c2&);
    
    void setdat(int a1){
        
        val1 = a1;
        
        
    }
    
    void printnumber()
    {
        
        cout << "your 1st number is " << val1 << endl;
    }
    
};

class c2{
    
    int val2;
    public:
    friend void swap(x&,c2&);
    
    void setdata(int a){
        
        val2 = a;
        
    }
    void printnumber()
       {
    
           cout << "your 2nd number is " << val2 << endl;
       }
};

void swap( x & o1, c2 &y){
    int temp = o1.val1;
    o1.val1 = y.val2;
    y.val2 = temp;

}

int main()
{
x g1;

g1.setdat(23);

g1.printnumber();

c2 g2;


g2.setdata(63);
g2.printnumber();


swap(g1,g2);
cout<<"After swap 1st : "<<endl;
g1.printnumber();
cout<<"After swap 2nd : "<<endl;
g2.printnumber();



    // y a;

    // a.add(3);

    // x b;

    // b.add(4);

    // sum(a, b);

    return 0;
}