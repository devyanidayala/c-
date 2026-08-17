//1. Write a function to return the sum of two numbers.
#include<iostream>
using namespace std;

int sum(int a, int b)
{
    return a + b;
}

int main()
{
    int a, b;

    cout<<"Enter the number A: ";
    cin>>a;
    cout<<"Enter the number B: ";
    cin>>b;

    cout<<"Sum = "<<sum(a,b);

    return 0;
}
