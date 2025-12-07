#include <iostream>
using namespace std;

int main()
{
    int n, i;
    cout << "Enter value of n: ";
    cin >> n;

    int a = 10;
    for (i = n - 2; i >= 1; i--)
    {
        int x = i + a;
    }

    for (i = 0; i < n; i++)
    {
        int y = i * 2;
    }

    for (i = 0; i < 6; i++)
    {
        int z = i;
    }

    cout << "This program has run three loops with different iteration counts. (Q1 Completed)";
    return 0;
}
