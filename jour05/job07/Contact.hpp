#ifndef CONTACT_HPP
#define CONTACT_HPP

#include <iostream>
#include <string>
using namespace std;

class Contact
{
private:
    string name;
    int number;

public:
    Contact(string name, int number) : name(name), number(number)
    {
    }

    Contact(const Contact& other) : name(other.name), number(other.number)
    {
    }

    void setNumber(int newNumber)
    {
        number = newNumber;
    }

    void display()
    {
        cout << name << " : " << number << endl;
    }
};

#endif
