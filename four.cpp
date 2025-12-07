#include <iostream>
using namespace std;

int main()
{
    int n, i;
    cout << "Enter value of n: ";
    cin >> n;

    for (i = n; i >= 1; i = i / 2)
    {
        int x = i + 1;
    }

    cout << "Loop executed by dividing value by 2 in each step. (Q4 Completed)";
    return 0;
}
