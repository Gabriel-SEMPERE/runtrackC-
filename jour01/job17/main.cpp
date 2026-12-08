#include <iostream>
using namespace std;

int main()
{
    int a = 5;
    cout << "a = " << a << endl;

    int b = a;
    b = 20;
    cout << "a = " << a << ", b = " << b << endl;

    int& r = a;
    r = 30;
    cout << "a = " << a << ", b = " << b << ", r = " << r << endl;

    // 2 memory cells: a and b. r is only another name for a.

    // error: 's' declared as reference but not initialized
    // A reference must be initialized when it is declared.
    // int& s;

    return 0;
}
