#include <iostream>
using namespace std;

void byValue(int x)
{
    x = 99;
    cout << "Inside byValue: " << x << endl; // 99 (local change)
}

void byReference(int &x)
{
    x = 100;
    cout << "Inside byReference: " << x << endl; // 100 (modified)
}

int main()
{
    int a = 10;

    byValue(a);
    cout << "After byValue: " << a << endl; // 10 (no change)

    byReference(a);
    cout << "After byReference: " << a << endl; // 100 (changed)
    cout << "Anas" << endl; // Just to show that the program continues after the function calls

    return 0;
}