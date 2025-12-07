#include <iostream>
using namespace std;

int main()
{
    int n, i;
    cout << "Enter value of n: ";
    cin >> n;

    for (i = n; i >= 1; i = i - 4)
    {
        int x = i * 3;
    }

    cout << "Loop executed by reducing 4 in each step. (Q2 Completed)";
    return 0;
}
