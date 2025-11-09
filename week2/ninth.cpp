#include <iostream>
#include <algorithm>
#include <string>
using namespace std;

int main()
{
    string s, r;
    cout << "Enter a string: ";
    cin >> s;

    r = s;
    reverse(r.begin(), r.end());

    if (s == r)
        cout << "It is a palindrome.";
    else
        cout << "It is not a palindrome.";

    return 0;
}
