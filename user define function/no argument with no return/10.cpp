//10. Write a function to print the multiplication table of a number.
#include<iostream>
using namespace std;

void table()
{
    int a;
    
    cout << "Enter the number: ";
    cin >> a;
    
    for(int i = 1; i <= 10; i++)
    {
        cout << a << " x " << i << " = " << a * i << endl;
    }
}

int main()
{
    table();
    return 0;
}
