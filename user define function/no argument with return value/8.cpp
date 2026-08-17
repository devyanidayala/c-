//8. Write a function to return the largest of three numbers.
#include<iostream>
using namespace std;

int largest()
{
    int a, b, c;

    cout << "Enter the number A: ";
    cin >> a;
    cout << "Enter the number B: ";
    cin >> b;
    cout << "Enter the number C: ";
    cin >> c;

    if(a > b && a > c)
    {
        return a;
    }
    else if(b > a && b > c)
    {
        return b;
    }
    else
    {
        return c;
    }
}

int main()
{
    int ans;

    ans = largest();

    cout << "Largest number = " << ans;

    return 0;
}
