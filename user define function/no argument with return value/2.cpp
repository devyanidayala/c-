// 2. Write a function to return the square of a number.
#include<iostream>
using namespace std;

int square()
{
    int a;

    cout << "Enter the number: ";
    cin >> a;

    return a * a;
}

int main()
{
    int ans;

    ans = square();

    cout << "Square = " << ans;

    return 0;
}
