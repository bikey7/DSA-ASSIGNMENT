#include <iostream>
#include <cctype>
using namespace std;

int main()
{
    char ch;
    cout << "Enter a letter: ";
    cin >> ch;

    if (islower(ch))
        cout << "Uppercase: " << char(toupper(ch));
    else
        cout << "Lowercase: " << char(tolower(ch));

    return 0;
}
