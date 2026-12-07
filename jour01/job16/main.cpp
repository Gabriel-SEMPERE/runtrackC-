#include <iostream>
using namespace std;

int main()
{
    // a: int, 2
    // b: double, 2.5
    // c: int, 66
    auto a = 5 / 2;
    auto b = 5.0 / 2;
    auto c = 'A' + 1;

    cout << a << endl;
    cout << b << endl;
    cout << c << endl;

    // a is 2 and not 2.5 because 5 and 2 are both int, so the division is an
    // integer division. auto only copies that type, it does not change it.
    return 0;
}
