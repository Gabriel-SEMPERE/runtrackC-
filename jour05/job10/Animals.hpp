#ifndef ANIMALS_HPP
#define ANIMALS_HPP

#include <iostream>
#include <string>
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

    static int getAnimalsTotal()
    {
        return animalsTotal;
    }

    virtual void sound() = 0;
    virtual void eat() = 0;
};

class Dog : public Animal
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

class Cat : public Animal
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

    void eat(string food)
    {
        if (food == "des croquettes")
            cout << "Le chat mange des croquettes." << endl;
        else
            cout << "Le chat mange " << food << "." << endl;
    }
};

#endif
