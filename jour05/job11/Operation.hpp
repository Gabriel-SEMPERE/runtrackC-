#ifndef OPERATION_HPP
#define OPERATION_HPP

#include <iostream>
using namespace std;

class Operation
{
private:
    double value;

public:
    Operation(double value) : value(value)
    {
    }

    Operation operator+(const Operation& other) const
    {
        return Operation(value + other.value);
    }

    Operation operator-(const Operation& other) const
    {
        return Operation(value - other.value);
    }

    Operation operator*(const Operation& other) const
    {
        return Operation(value * other.value);
    }

    Operation operator/(const Operation& other) const
    {
        if (other.value == 0)
        {
            cout << "Cannot divide by 0" << endl;
            return Operation(0);
        }
        return Operation(value / other.value);
    }

    void display() const
    {
        cout << value << endl;
    }
};

#endif
