#include <iostream>
using namespace std;
int main()
{

    // for (int i = 1; i <= 10; i++)
    // {
    //     if (i == 3) {
    //         continue;
    //     }
    //         cout << i << endl;
    // }

    //         for (int i = 0; i <= 10; i++)
    //         {
    //             if (i == 3) {
    //                 break;
    //             }
    //                 cout << i << endl;
    // }
    //    int number[10];
    //    int count =0;
    //     int n;
    //     cout << "enter the number" << endl;

    //     for (int i = 0; i < 10; i++)
    //     {
    //         cout << "Number" << i + 1  << " : ";
    //         cin >> n;
    //         if (n < 0)
    //         {
    //             cout << " negative number entered";
    //             break;
    //         }
    //         number[i] = n;
    //         count++;
    //     }
    //         cout << "\nYou entered " << count << " numbers:\n";
    //         for (int i = 0; i < count; i++)
    //         {
    //             cout<< number[i]<<" ";
    //         }

    // for (int i = 1; i <= 15; i++)
    // {
    //     if(i == 5) {
    //         continue;
    //     }
    //     cout<<i<<" ";
    // }
    // cout<<"Number 5 is not here";

    // for (int i = 1; i <= 30; i++)
    // {
    //     if(i % 2 == 0)
    //     {

    //         cout << i;
    //     }
    // }
    int choice;
    float num1, num2, result;
    
    while (1)
    {
        cout << "=====calculater menu=====" << endl;
        cout << "1 sum" << endl;
        cout << "2 substraction" << endl;
        cout << "3 multiplicaton" << endl;
        cout << "4 devide" << endl;
        cout << "Enter 5 to exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        if (choice == 5)
        {

            break;
        }
        cout << "Enter first number: ";
        cin >> num1;
        cout << "Enter second number: ";
        cin >> num2;

        switch (choice)
        {
        case 1:
            result = num1 + num2;
            cout << "sum is: " << result << endl;
            break;
        case 2:
            result = num1 - num2;
            cout << "substraction is: " << result << endl;
            break;
        case 3:
            result = num1 * num2;
            cout << "multipliction is: " << result << endl;
            break;
        case 4:
            result = num1 / num2;
            cout << "devide is: " << result << endl;
            break;
        default:
            cout << "You entered unvalid number" << endl;
            break;
        }
    }

    return 0;
}

