#ifndef PLAYER_HPP
#define PLAYER_HPP

#include <iostream>
#include <string>
using namespace std;

class Player
{
private:
    int x;
    int y;
    string name;

public:
    Player()
    {
        x = 0;
        y = 0;
        name = "Unknown";
    }

    Player(int newX, int newY)
    {
        x = newX;
        y = newY;
        name = "Unknown";
    }

    Player(int newX, int newY, string newName)
    {
        x = newX;
        y = newY;
        name = newName;
    }

    void display()
    {
        cout << name << " is at (" << x << ", " << y << ")" << endl;
    }

    void move(int dx, int dy)
    {
        x = x + dx;
        y = y + dy;
    }
};

#endif
