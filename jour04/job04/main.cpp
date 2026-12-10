#include <iostream>
using namespace std;

int main()
{
    int a = 1;
    int b = 2;
    int c = 3;
    int* pa = &a;
    int* pb = &b;
    int* pc = &c;

    *pa = *pa + 10;
    *pb = *pb + 20;
    *pc = *pc + 30;

    cout << "a = " << a << endl;
    cout << "b = " << b << endl;
    cout << "c = " << c << endl;
    return 0;
}
