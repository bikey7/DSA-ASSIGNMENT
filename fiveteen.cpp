#include <iostream>
using namespace std;

int globalVar = 10; // Global variable

void demo()
{
    static int staticLocal = 0; // Retains value between calls
    int localVar = 0;           // Normal local variable

    staticLocal++;
    localVar++;

    cout << "Global: " << globalVar
         << ", Static Local: " << staticLocal
         << ", Local: " << localVar << endl;
}

int main()
{
    demo();
    demo();
    demo();
    return 0;
}
