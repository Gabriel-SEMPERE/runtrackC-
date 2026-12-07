#include <iostream>
using namespace std;

int main()
{
    const int a = 20;

    // error: assignment of read-only variable 'a'
    // a = 30;

    cout << a << endl;
    return 0;
}
