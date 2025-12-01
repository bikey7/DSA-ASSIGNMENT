#include <iostream>
using namespace std;

int fibTail(int n, int a = 0, int b = 1)
{
    if (n == 0)
        return a;
    return fibTail(n - 1, b, a + b);
}

int main()
{
    int n;
    cout << "Enter n to find nth Fibonacci number: ";
    cin >> n;
    cout << "The " << n << "th Fibonacci number (tail-recursive) is: " << fibTail(n) << endl;
    return 0;
}
