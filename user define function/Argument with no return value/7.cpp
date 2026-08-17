// 7. Write a function to find the factorial of a number.
#include<iostream>
using namespace std;

void factorial(int a)
{
    int fact = 1;

    for(int i = 1; i <= a; i++)
    {
        fact = fact * i;
    }

    cout << "Factorial = " << fact << endl;
}

int main()
{
    factorial(5);
    return 0;
}
