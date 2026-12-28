#include <iostream>
#include <string>
using namespace std;

class binary
{

    string s;

public:
    void read(void);
    void chk_bin(void);
    void one(void);
    void Dsiplay(void);
    
    
};
    
    void binary ::read(void)
    {
        cout << "Enter a binery number" << endl;
    cin >> s;
}
void binary ::chk_bin(void)
{
    for (int i = 0; i < s.length(); i++)
    {

        if (s.at(i) != '0' && s.at(i) != '1')
        {
            cout << "This is  not a binary number";
            exit(0);
        }
    }
}

void binary ::one(void)
{
    chk_bin();
    for (int i = 0; i < s.length(); i++)
    {
        if (s.at(i) == '0')
        {
            s.at(i) = '1';
        }
        else 
        {
            s.at(i) = '0';
        }
    }
}

void binary :: Dsiplay(void)
{
    for (int i = 0; i < s.length(); i++)
    {
        cout<<s.at(i);
    }
}
int main()
{

    binary b1;

    b1.read();
    b1.chk_bin();
    
   cout<<"after converting"<<endl;
    b1.one();
    b1.Dsiplay();

    return 0;
}