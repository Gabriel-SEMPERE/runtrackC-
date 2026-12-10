#include <iostream>
#include <string>
using namespace std;

int main()
{
    int m_integer = 17;
    float m_float = 3.14;
    double m_double = 123.345;
    string m_character = "La Plateforme";

    cout << "m_integer: " << &m_integer << " = " << m_integer << endl;
    cout << "m_float: " << &m_float << " = " << m_float << endl;
    cout << "m_double: " << &m_double << " = " << m_double << endl;
    cout << "m_character: " << &m_character << " = " << m_character << endl;
    return 0;
}
