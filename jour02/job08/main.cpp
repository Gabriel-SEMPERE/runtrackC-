#include <iostream>
using namespace std;

int main()
{
    int a, b;
    cout << "a: ";
    cin >> a;
    cout << "b: ";
    cin >> b;

    int i = a;
    while (i <= b)
    {
        cout << i << endl;
        i++;
    }
    return 0;
}
