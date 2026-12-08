#include <iostream>
using namespace std;

bool isNarcissistic(int n)
{
    int digits = 0;
    int temp = n;
    while (temp > 0)
    {
        digits++;
        temp /= 10;
    }

    int sum = 0;
    temp = n;
    while (temp > 0)
    {
        int digit = temp % 10;
        int power = 1;
        for (int i = 0; i < digits; i++)
            power *= digit;
        sum += power;
        temp /= 10;
    }
    return sum == n;
}

int main()
{
    int n;
    cout << "Number: ";
    cin >> n;

    if (isNarcissistic(n))
        cout << n << " is a narcissistic number" << endl;
    else
        cout << n << " is not a narcissistic number" << endl;
    return 0;
}
