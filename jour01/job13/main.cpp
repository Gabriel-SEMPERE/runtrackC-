#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "N: ";
    cin >> n;

    long long sum = 0;
    for (int i = 5; i <= n; i++)
        sum += i * i * i;

    cout << "Sum of cubes from 5^3 to " << n << "^3: " << sum << endl;
    return 0;
}
