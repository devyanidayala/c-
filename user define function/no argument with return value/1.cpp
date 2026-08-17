// 1. Write a function to return the sum of two numbers.
#include<iostream>
using namespace std;

int sum()
{
    int a, b;

    cout << "Enter the number a: ";
    cin >> a;
    cout << "Enter the number b: ";
    cin >> b;

    return a + b;
}

int main()
{
    int ans;

    ans = sum();

    cout << "Sum = " << ans;

    return 0;
}
