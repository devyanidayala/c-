// 10. Write a function to calculate the area of a circle.
#include<iostream>
using namespace std;

void area(float r)
{
    float a;

    a = 3.14 * r * r;

    cout << "Area of circle = " << a << endl;
}

int main()
{
    area(5);
    return 0;
}
