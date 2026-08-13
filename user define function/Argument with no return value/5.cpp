//5. Write a function to check whether a number is positive, negative, or zero.
#include<iostream>
using namespace std;

void num(int a)
{
    if(a > 0)
    {
        cout << "Positive number: " << a << endl;
    }
    else if(a == 0)
    {
        cout << "Zero number: " << a << endl;
    }
    else
    {
        cout << "Negative number: " << a << endl;
    }
}

int main()
{
    num(17);
    return 0;
}
