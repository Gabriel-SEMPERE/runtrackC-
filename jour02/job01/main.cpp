#include <iostream>
using namespace std;

int main()
{
    int n;

    do
    {
        cout << "Give a number > 0: ";
        cin >> n;
    } while (n <= 0);

    return 0;
}
