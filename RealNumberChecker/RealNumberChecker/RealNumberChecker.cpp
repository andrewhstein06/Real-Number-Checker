// Andrew Stein
// 4/17/2023
// The purpose of this program is to demonstrate knowledge in precision of decimal places

#include <iostream>
#include <iomanip>
#include <iostream>
using namespace std;

int main()
{
    double x = 3.14;
    double y = 2.718;
    double z = x + y;
    double w = z * (x + y) / (x - y);
    double input = 0.0;

    cout << "Enter the sales amount: ";
    cin >> input;


    if (fabs(w - input) <= 00.000924170616109)
    {
        cout << "close enough: "<< w << endl ;
    }
    else
    {
        cout << "not even in the ball park";
    }
}

//81.317924170616109