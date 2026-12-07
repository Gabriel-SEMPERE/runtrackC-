#include <iostream>
using namespace std;

int main()
{
    int number;
    int sum = 0;

    for (int i = 1; i <= 5; i++)
    {
        cout << "Number " << i << ": ";
        cin >> number;
        sum += number;
    }

    cout << "Average: " << sum / 5.0 << endl;
    return 0;
}
