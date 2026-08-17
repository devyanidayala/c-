// 3. Write a function to return the cube of a number.
#include<iostream>
using namespace std;

int cube()
{
    int a;

    cout << "Enter the number: ";
    cin >> a;

    return a * a * a;
}

int main()
{
    int ans;

    ans = cube();

    cout << "Cube = " << ans;

    return 0;
}
