//10. Write a function to return whether a number is a palindrome.
#include<iostream>
using namespace std;

bool palindrome()
{
    int n, temp, rev=0;

    cout<<"Enter number: ";
    cin>>n;

    temp=n;

    while(n>0)
    {
        rev=rev*10+n%10;
        n=n/10;
    }

    return temp==rev;
}

int main()
{
    if(palindrome())
        cout<<"Palindrome";
    else
        cout<<"Not Palindrome";

    return 0;
}
