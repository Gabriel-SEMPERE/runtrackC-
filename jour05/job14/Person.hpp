#ifndef PERSON_HPP
#define PERSON_HPP

#include <iostream>
#include <string>
using namespace std;

class Person
{
private:
    string name;
    int life_points;
    float defense;

public:
    Person(const string& name, int life_points, float defense)
        : name(name), life_points(life_points), defense(defense)
    {
    }

    void display() const
    {
        cout << name << " : " << life_points << " HP, defense " << defense << endl;
    }

    void takeDamage(int damage)
    {
        life_points = life_points - damage;
        if (life_points < 0)
            life_points = 0;
    }

    void heal(int amount)
    {
        life_points = life_points + amount;
    }

    void setDefense(float newDefense)
    {
        defense = newDefense;
    }
};

#endif
