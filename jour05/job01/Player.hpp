#ifndef PLAYER_HPP
#define PLAYER_HPP

#include <iostream>
using namespace std;

class Player
{
private:
    int x;
    int y;

public:
    void init(int newX, int newY)
    {
        x = newX;
        y = newY;
    }

    void display()
    {
        cout << "Player position: (" << x << ", " << y << ")" << endl;
    }

    void move(int dx, int dy)
    {
        x = x + dx;
        y = y + dy;
    }
};

#endif
