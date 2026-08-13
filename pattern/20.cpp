#include<iostream>
using namespace std;

int main()
{
    int i, j;

    for(i = 5; i >= 1; i--)
    {
        // Left side: 1 to i
        for(j = 1; j <= i; j++)
        {
            cout << j;
        }

        // Middle spaces
        for(j = 1; j <= (5 - i) * 2; j++)
        {
            cout << "  ";
        }

        // Right side: i to 1
        for(j = i; j >= 1; j--)
        {
            cout << j;
        }

        cout << endl;
    }

    for(i = 2; i <= 5; i++)
    {
        // Left side
        for(j = 1; j <= i; j++)
        {
            cout << j;
        }

        // Middle spaces
        for(j = 1; j <= (5 - i) * 2; j++)
        {
            cout << "  ";
        }

        // Right side
        for(j = i; j >= 1; j--)
        {
            cout << j;
        }

        cout << endl;
    }

    return 0;
}
