#include <iostream>
#include <algorithm>
#include <string>
using namespace std;

int main()
{
    string s;
    cout << "Enter a string: ";
    cin >> s;

    reverse(s.begin(), s.end());
    cout << "Reversed string: " << s;

    return 0;
}
