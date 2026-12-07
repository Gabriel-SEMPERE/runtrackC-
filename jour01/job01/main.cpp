#include <iostream>
using namespace std;

int main()
{
    char c = '\x01';
    short int p = 10;

    int x = p + 3;
    int y = c + 1;
    int z = p + c;
    int w = 3 * p + 5 * c;

    cout << "x = " << x << endl;
    cout << "y = " << y << endl;
    cout << "z = " << z << endl;
    cout << "w = " << w << endl;
    return 0;
}
