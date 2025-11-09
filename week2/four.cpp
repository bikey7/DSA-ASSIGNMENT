#include <iostream>
#include <cctype>
using namespace std;

int main()
{
    char ch;
    cout << "Enter a character: ";
    cin >> ch;

    if (isalpha(ch))
        cout << "It is a letter.";
    else if (isdigit(ch))
        cout << "It is a digit.";
    else
        cout << "It is a special character.";

    return 0;
}
