#include <iostream>
using namespace std;

int main()
{
    int number, reversed = 0, temp;
    cout << "Enter a number: ";
    cin >> number;

    temp = number;
    while (temp != 0)
    {
        int digit = temp % 10;
        reversed = reversed * 10 + digit;
        temp /= 10;
    }

    cout << "Reversed number: " << reversed << endl;
    return 0;
}
