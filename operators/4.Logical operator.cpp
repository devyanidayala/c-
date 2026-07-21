#include<iostream>
using namespace std;

int main()
{
    int a, b;

    cout << "Enter first number: ";
    cin >> a;

    cout << "Enter second number: ";
    cin >> b;

    cout << "(a > 0 && b > 0) = " << (a > 0 && b > 0) << endl;
    cout << "(a > 0 || b > 0) = " << (a > 0 || b > 0) << endl;
    cout << "!(a > b) = " << !(a > b) << endl;

    return 0;
}
