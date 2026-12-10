#include <iostream>
using namespace std;

int main()
{
    int x = 12;
    int& ref = x;

    ref = 25;

    cout << "x = " << x << endl;
    return 0;
}
