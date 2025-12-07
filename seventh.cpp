#include <iostream>
using namespace std;

int main()
{
    int n, i, j;
    cout << "Enter value of n: ";
    cin >> n;

    for (i = 0; i < n; i++)
    {
        int k = n;
        while (k >= 1)
        {
            k = k / 2;
        }

        for (j = 0; j < n; j++)
        {
            int t = j * 2;
        }
    }

    int x = 100;
    cout << "One loop with division and one with multiplication executed inside outer loop. (Q7 Completed)";
    return 0;
}
