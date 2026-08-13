//9. Write a function to find the cube of a number.
#include<iostream>
using namespace std;

void cube()
{
    int a;
    
    cout << "Enter the number: ";
    cin >> a;
    
    a = a * a * a;
   
    cout << "cube = " << a;
}

int main()
{
    cube();
    return 0;
}
