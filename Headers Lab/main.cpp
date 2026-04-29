#include <iostream>
#include "mathUtils.h"
using namespace std;
int main()
{
    double num1;
    int num2 = 0;
    int num3 = 0;

    cout <<  "Enter your first number: " << endl;
    cin >> num1;
    cout <<  "Enter your second number: " << endl;
    cin >> num2;
    cout <<  "Enter your third number: " << endl;
    cin >> num3;

    cout << "Square root: " << mathSqrt(num1) << endl;
    cout << "Absolute Value: " << mathAbs(num2) << endl;
    cout << "Power of 2: " << mathPow2(num3) << endl;
    return 0;
}