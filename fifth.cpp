#include <iostream>
using namespace std;

int main()
{
    int n, i;
    cout << "Enter value of n: ";
    cin >> n;

    for (i = 1; i <= n; i = i * 2)
    {
        int x = i + 5;
    }

    cout << "Loop executed by multiplying value by 2 in each step. (Q5 Completed)";
    return 0;
}
