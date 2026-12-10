#include <iostream>
using namespace std;

int main()
{
    int a = 10;
    int b = 20;
    int* pa = &a;
    int* pb = &b;

    cout << "Before: a = " << a << ", b = " << b << endl;

    int temp = *pa;
    *pa = *pb;
    *pb = temp;

    cout << "After: a = " << a << ", b = " << b << endl;
    return 0;
}
