#include <iostream>
using namespace std;

int main()
{
    int n, i, j;
    cout << "Enter value of n: ";
    cin >> n;

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            int t = j + i;
        }
    }

    int p = 50;
    cout << "Two nested loops executed, total n*n operations. (Q6 Completed)";
    return 0;
}
