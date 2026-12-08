#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
    cout << setw(4) << "|";
    for (int j = 1; j <= 10; j++)
        cout << setw(4) << j;
    cout << endl;
    cout << "----+" << string(40, '-') << endl;

    for (int i = 1; i <= 10; i++)
    {
        cout << setw(3) << i << " |";
        for (int j = 1; j <= 10; j++)
            cout << setw(4) << i * j;
        cout << endl;
    }
    return 0;
}
