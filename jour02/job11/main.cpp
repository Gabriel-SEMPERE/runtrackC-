#include <iostream>
using namespace std;

long long factorial(int n)
{
    long long result = 1;
    for (int i = 2; i <= n; i++)
        result *= i;
    return result;
}

int main()
{
    int n;
    cout << "n (0 to 20): ";
    cin >> n;

    if (n < 0 || n > 20)
        cout << "Number out of range" << endl;
    else
        cout << n << "! = " << factorial(n) << endl;
    return 0;
}
