#include <iostream>
using namespace std;

int main()
{
    int a[2][3], b[3][2], c[2][2] = {0};
    cout << "Enter 6 elements for matrix A (2x3):\n";
    for (int i = 0; i < 2; i++)
        for (int j = 0; j < 3; j++)
            cin >> a[i][j];

    cout << "Enter 6 elements for matrix B (3x2):\n";
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 2; j++)
            cin >> b[i][j];

    for (int i = 0; i < 2; i++)
        for (int j = 0; j < 2; j++)
            for (int k = 0; k < 3; k++)
                c[i][j] += a[i][k] * b[k][j];

    cout << "Result of multiplication:\n";
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
            cout << c[i][j] << " ";
        cout << endl;
    }
    return 0;
}
