#include <iostream>
using namespace std;

inline int cube(int n)
{
    return n * n * n;
}

int main()
{
    int num;
    cout << "Enter a number to cube: ";
    cin >> num;
    cout << "Cube: " << cube(num) << endl;
    return 0;
}
