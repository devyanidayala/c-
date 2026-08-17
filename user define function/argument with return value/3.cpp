//3. Write a function to return the product of two numbers.
#include<iostream>
using namespace std;

int product(int a, int b)
{
    return a * b;
}

int main()
{
    int a, b;

    cout<<"Enter the number A: ";
    cin>>a;
    cout<<"Enter the number :b ";
    cin>>b;

    cout<<"Product = "<<product(a,b);

    return 0;
}
