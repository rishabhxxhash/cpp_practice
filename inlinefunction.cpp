#include <iostream>
using namespace std;

float resivemony(int currentmoney, float factor = 1.4)
{
    return currentmoney * factor;
}
int main()
{
    int money = 100000;

    cout << " If you have: " << money << " in your bank accoutn you will resive: "
         << resivemony(money) << " rupees" << endl;
    cout << " If you have: " << money << " in your bank accoutn you will resive: "
         << resivemony(money, 1.1) << " rupees";

    return 0;
}
