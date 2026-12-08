#include <iostream>
#include <cmath>
using namespace std;

double squareRoot(double x)
{
    if (x < 0)
        return -1;
    return sqrt(x);
}

int main()
{
    double x;

    do
    {
        cout << "Give a positive number: ";
        cin >> x;

        if (x < 0)
            cout << "Please positive" << endl;
        else if (x > 0)
            cout << "Its square root is: " << squareRoot(x) << endl;
    } while (x != 0);

    return 0;
}
