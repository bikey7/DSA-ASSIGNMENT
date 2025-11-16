#include <iostream>
#include <string>
using namespace std;

void display(const string &msg)
{
    cout << msg << endl;
}

int main()
{
    string message = "Hello, C++!";
    display(message);
    return 0;
}
