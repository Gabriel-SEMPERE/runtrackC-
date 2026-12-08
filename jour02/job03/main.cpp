#include <iostream>
using namespace std;

int main()
{
    int i, n, sum;

    sum = 0;
    for (i = 0; i < 4; i++)
    {
        cout << "Give an integer: ";
        cin >> n;
        sum += n;
    }
    cout << "Sum: " << sum << endl;

    sum = 0;
    i = 0;
    while (i < 4)
    {
        cout << "Give an integer: ";
        cin >> n;
        sum += n;
        i++;
    }
    cout << "Sum: " << sum << endl;

    sum = 0;
    i = 0;
    do
    {
        cout << "Give an integer: ";
        cin >> n;
        sum += n;
        i++;
    } while (i < 4);
    cout << "Sum: " << sum << endl;

    return 0;
}
