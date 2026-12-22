#include <iostream>
using namespace std;
class employee {
    private:
    int a,b, c;

    public:
    int d,e;
    void setDate(int a1, int b2, int c3); // Declaration
    void getDate () {

        cout<< "The value of a is "<<a<<endl;
        cout<< "The value of b is "<<b<<endl;
        cout<< "The value of c is "<<c<<endl;
        cout<< "The value of d is "<<d<<endl;
        cout<< "The value of e is "<<e<<endl;
    }

};

void employee :: setDate(int a1,int b2, int c3) {
    a = a1;
    b = b2;
    c = c3;
}

//***Defaul constructor */
// class student {
// public:
// string name;
// int age;

//  student (string n , int a)//  canstructor
// {
// name = n;
// age = a;
// }

// };

// student s1("rishabh",13);
// s1. name = "rohan";
// s1.age= 15;
// cout<<s1.name<<endl<<s1.age;

// employee johan;
// johan.d = 10;
// johan.e = 13;
// johan.setDate (1,2,3);
// johan.getDate ();
// class book{
//     string bookname;
//     string author;
//     float price;

//     public:
//     book(string b, string o,float p){   //constractor
//         bookname = b;
//         author =o;
//         price = p;

//     }
//     void priceset(float p){
//         price = p;

//     }
//     void discount(){

//         price = price  - ( price * 0.2);
//         cout<<"cngratulation"<<endl;
//         cout<<"You get a 20% descount: "<<price <<endl;
//     }
//     void Display(){
//          cout<<"Book name is -> "<<bookname<<endl;
//          cout<<"Authorized by: Mr."<<author<<endl;
//          cout<<"Price: "<<price<<endl;

//     }
// };

class bankaccount
{
    string accountnumber;
    double bankbalence;

public:
    bankaccount(string ac, double bb)
    {
        accountnumber = ac;
        bankbalence = bb;
    }
  
    void deposit()
    {
        float amount;
        cout << "Enter The amount to deposit money--> " << endl;
        cin >> amount;
    }
    void withdraw(float amount)
    {

        if (amount <= bankbalence)
        {
            bankbalence = bankbalence - amount;
            cout << "Withdraw successful!" << endl;
        }
        else
        {
            cout << "Insuffiant balance!" << endl;
        }
    }
    void display()
    {
        cout << "Account number " << accountnumber << endl;
        cout << "current Bank balance " << bankbalence << endl;
    }
};

int main()
{


    return 0;
}
  