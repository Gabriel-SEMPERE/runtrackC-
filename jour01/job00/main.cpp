#include <iostream>
using namespace std;

int main()
{
    int x = 1, y = 2, a, i = 0, n = 3, p = 4;
    int b = 5, c = 6, d = 7;

    a = x + 5;
    a = (x = y) + 2;
    a = x == y;
    bool r1 = b < c && c < d;
    int r2 = i++ * (n + p);

    cout << a << " " << r1 << " " << r2 << endl;
    return 0;
}
