// 25. Write a function to return the reverse of a number.
#include<iostream>
using namespace std;

int reverse()
{
    int a, rev = 0, rem;

    cout << "Enter the number: ";
    cin >> a;

    for(; a != 0; a = a / 10)
    {
        rem = a % 10;
        rev = rev * 10 + rem;
    }

    return rev;
}

int main()
{
    int ans;

    ans = reverse();

    cout << "Reverse = " << ans;

    return 0;
}
