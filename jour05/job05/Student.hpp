#ifndef STUDENT_HPP
#define STUDENT_HPP

#include <iostream>
#include <string>
using namespace std;

class Student
{
private:
    string lastname;
    string firstname;
    int age;
    int registration_number;

public:
    Student(string lastname, string firstname, int age, int registration_number)
        : lastname(lastname), firstname(firstname), age(age), registration_number(registration_number)
    {
    }

    void display()
    {
        cout << firstname << " " << lastname << ", " << age << " years old, number " << registration_number << endl;
    }
};

#endif
