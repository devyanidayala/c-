//2. Write a function to return the difference of two numbers.
#include<iostream>
using namespace std;

int difference(int a, int b)
{
    return a - b;
}

int main()
{
    int a, b;

    cout<<"Enter the number A: ";
    cin>>a;
    cout<<"Enter the number :b ";
    cin>>b;

    cout<<"Difference = "<<difference(a,b);

    return 0;
}
