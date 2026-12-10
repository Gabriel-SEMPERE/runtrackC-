#include <iostream>
using namespace std;

struct Point
{
    int x;
    int y;
};

int main()
{
    Point p;
    Point* ptr = &p;

    ptr->x = 5;
    ptr->y = 8;

    cout << "x = " << p.x << ", y = " << p.y << endl;

    ptr->x = ptr->x * 2;
    ptr->y = ptr->y * 2;

    cout << "x = " << p.x << ", y = " << p.y << endl;
    return 0;
}
