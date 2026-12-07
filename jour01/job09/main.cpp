#include <iostream>
using namespace std;

int main()
{
    int a, b, c;
    cout << "Three numbers: ";
    cin >> a >> b >> c;

    int biggest = a;
    if (b > biggest)
        biggest = b;
    if (c > biggest)
        biggest = c;

    cout << "Biggest: " << biggest << endl;
    return 0;
}
