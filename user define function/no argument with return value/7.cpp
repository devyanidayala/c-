// 27. Write a function to return the largest of two numbers.
#include<iostream>
using namespace std;

int largest()
{
    int a, b;

    cout << "Enter the number A: ";
    cin >> a;
    cout << "Enter the number B: ";
    cin >> b;

    if(a > b)
    {
        return a;
    }
    else
    {
        return b;
    }
}

int main()
{
    int ans;

    ans = largest();

    cout << "Largest number = " << ans;

    return 0;
}
