// 8. Write a function to find the square of a number.
#include<iostream>
using namespace std;

void square()
{
    int a;
    
    cout << "Enter the number: ";
    cin >> a;
    
    a = a * a;
   
    cout << "Square = " << a;
}

int main()
{
    square();
    return 0;
}
