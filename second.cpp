#include <iostream>
using namespace std;

int main()
{
    int num, counter = 1;
    cout << "Enter a number: ";
    cin >> num;

    cout << "Multiplication Table of " << num << ":\n";
    do
    {
        cout << num << " x " << counter << " = " << num * counter << endl;
        counter++;
    } while (counter <= 10);

    return 0;
}
