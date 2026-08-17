//9. Write a function to return whether a number is prime.
#include<iostream>
using namespace std;

bool prime()
{
    int n;
    cout<<"Enter number: ";
    cin>>n;

    for(int i=2;i<n;i++)
    {
        if(n%i==0)
            return false;
    }

    return true;
}

int main()
{
    if(prime())
        cout<<"Prime";
    else
        cout<<"Not Prime";

    return 0;
}

