//9. Write a function to print the multiplication table of a number.
#include<iostream>
using namespace std;

void table(int a)
{
    for(int i = 1; i <= 10; i++)
    {
        cout << a << " x " << i << " = " << a * i << endl;
    }
}

int main()
{
    table(25);
    return 0;
}
