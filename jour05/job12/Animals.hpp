#ifndef ANIMALS_HPP
#define ANIMALS_HPP

#include <iostream>
using namespace std;

class Animal
{
private:
    inline static int animalsTotal = 0;

public:
    Animal()
    {
        animalsTotal++;
    }

    ~Animal()
    {
        animalsTotal--;
    }

    static int getAnimalsTotal()
    {
        return animalsTotal;
    }

    virtual void sound() = 0;
    virtual void eat() = 0;
};

class Dog final : public Animal
{
public:
    void sound()
    {
        cout << "Woof!" << endl;
    }

    void eat()
    {
        cout << "Le chien a une alimentation variée." << endl;
    }
};

class Cat final : public Animal
{
public:
    void sound()
    {
        cout << "Miaou!" << endl;
    }

    void eat()
    {
        cout << "Le chat mange du poisson." << endl;
    }
};

#endif
