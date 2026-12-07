#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Number: ";
    cin >> n;

    int reversed = 0;
    while (n > 0)
    {
        reversed = reversed * 10 + n % 10;
        n = n / 10;
    }

    cout << "Reversed: " << reversed << endl;
    return 0;
}
