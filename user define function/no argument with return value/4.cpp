// 4. Write a function to return the factorial of a number.
#include<iostream>
using namespace std;

int factorial()
{
    int a;
    int fact = 1;

    cout << "Enter the number: ";
    cin >> a;

    for(int i = 1; i <= a; i++)
    {
        fact = fact * i;
    }

    return fact;
}

int main()
{
    int ans;

    ans = factorial();

    cout << "Factorial = " << ans;

    return 0;
}
