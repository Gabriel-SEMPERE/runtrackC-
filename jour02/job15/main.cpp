#include <iostream>
using namespace std;

int main()
{
    int limit;
    cout << "Limit: ";
    cin >> limit;

    int a = 0;
    int b = 1;
    while (a <= limit)
    {
        cout << a << " ";
        int next = a + b;
        a = b;
        b = next;
    }
    cout << endl;
    return 0;
}
