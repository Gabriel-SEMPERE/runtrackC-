#include <iostream>
using namespace std;

int main()
{
    int n, m;
    cout << "n: ";
    cin >> n;
    cout << "m: ";
    cin >> m;

    cout << "Before: n = " << n << ", m = " << m << endl;

    int temp = n;
    n = m;
    m = temp;

    cout << "After: n = " << n << ", m = " << m << endl;
    return 0;
}
