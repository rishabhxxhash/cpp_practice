#include <iostream>
using namespace std;

// Base class
class employee
{
public:
    int ID;
    float Salary;

    employee(int i)
    {
        Salary = 2345;
    }
    employee() {}
};

// Privete member are never inherited
// Default visibility mode is Privete

// This class us Derived class to employee Visibility mode is public 

 //derive class
class programmer : public employee
{
public:
    programmer(int inpid)
    {
        ID = inpid;
    }
    int languageCode = 9;

    void getdata()
    {
        cout << ID << endl;
    }
};

int main()
{

    employee Ramesh(1), Kamal(2);

    cout << Ramesh.Salary << endl;
    cout << Kamal.Salary << endl;
    programmer skillif(24);
    cout << skillif.languageCode << endl;
    cout << skillif.ID << endl;
    skillif.getdata();
   
    return 0;
}