#include <iostream>
using namespace std;

int main()
{
    int number, count = 0, temp;
    cout << "Enter a number: ";
    cin >> number;

    temp = number;
    do
    {
        temp /= 10;
        count++;
    } while (temp != 0);

    cout << "Number of digits: " << count << endl;
    return 0;
}
