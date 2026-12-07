#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "N: ";
    cin >> n;

    while (n != 0)
    {
        cout << "Hello World" << endl;
        if (n > 0)
            n--;
        else
            n++;
    }
    return 0;
}
