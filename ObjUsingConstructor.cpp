#include <iostream>
using namespace std;
class bankdeposit
{
    int principal;
    int years;
    float interestR;
    float returnV;

public:
    bankdeposit() {}

    bankdeposit(int p, int y, float r);
    bankdeposit(int p, int y, int r);
    void show();
};

bankdeposit::bankdeposit(int p, int y, float r)
{
    principal = p;
    years = y;
    interestR = r;
    returnV = principal;
    for (int i = 0; i < y; i++)
    {
        returnV = returnV * (1 + interestR);
    }
}
bankdeposit::bankdeposit(int p, int y, int r)
{
    principal = p;
    years = y;
    interestR = float(r)/100;
    returnV = principal;
    for (int i = 0; i < y; i++)
    {
        returnV = returnV * (1 + interestR);
    }
}

void bankdeposit::show()
{
    cout << "Princepal amount was " << principal
         << " Return value after " << years
         << " years is " << returnV<<endl;
}
int main()
{
    bankdeposit bd1, bd2, bd3;

    int p, y;
    float r;
    int R;
    cout << "Enter the value of p y and r " << endl;
    cin >> p >> y >> r;
    bd1 = bankdeposit(p, y, r);
    bd1.show();
    
    cout << "Enter the value of p y and r " << endl;
    cin >> p >> y >> R;
    bd2 = bankdeposit(p, y, R);
    bd2.show();
    
    return 0;
}