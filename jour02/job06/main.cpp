#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "n: ";
    cin >> n;

    for (int i = 0; i <= n; i++)
    {
        if (i % 3 == 0 && i % 5 == 0)
            cout << i << " is a multiple of 3 and 5" << endl;
        else if (i % 3 == 0)
            cout << i << " is a multiple of 3" << endl;
        else if (i % 5 == 0)
            cout << i << " is a multiple of 5" << endl;
    }
    return 0;
}
