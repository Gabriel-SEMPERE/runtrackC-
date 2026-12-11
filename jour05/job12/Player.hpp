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
        this->x = 0;
        this->y = 0;
        this->name = "Unknown";
    }

    Player(int x, int y)
    {
        this->x = x;
        this->y = y;
        this->name = "Unknown";
    }

    Player(int x, int y, string name)
    {
        this->x = x;
        this->y = y;
        this->name = name;
    }

    ~Player()
    {
        cout << this->name << " quitte la partie" << endl;
    }

    int getX()
    {
        return this->x;
    }

    int getY()
    {
        return this->y;
    }

    string getName()
    {
        return this->name;
    }

    void setX(int x)
    {
        this->x = x;
    }

    void setY(int y)
    {
        this->y = y;
    }

    void setName(string name)
    {
        this->name = name;
    }

    void move(int dx, int dy)
    {
        this->x = this->x + dx;
        this->y = this->y + dy;
    }

    void display()
    {
        cout << this->name << " is at (" << this->x << ", " << this->y << ")" << endl;
    }
};

#endif
