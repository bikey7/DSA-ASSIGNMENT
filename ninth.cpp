#include <iostream>
using namespace std;

int main()
{
    int n, i, j;
    cout << "Enter value of n: ";
    cin >> n;

    for (i = 0; i < n; i++)
    {
        for (j = 0; j <= i; j++)
        {
            int m = i + j;
        }
    }

    cout << "Triangular nested loops executed from 0 to n. (Q9 Completed)";
    return 0;
}
