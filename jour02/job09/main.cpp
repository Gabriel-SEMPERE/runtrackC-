#include <iostream>
using namespace std;

int main()
{
    const int a = 10;
    const int b = 20;
    int n;

    cout << "Give an integer: ";
    cin >> n;

    if (n >= a && n <= b)
        cout << "GAGNE" << endl;
    else
        cout << "PERDU" << endl;
    return 0;
}
