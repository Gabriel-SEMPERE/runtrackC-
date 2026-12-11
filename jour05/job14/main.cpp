#include "Person.hpp"

int main()
{
    const Person guard("Guard", 100, 5.0);

    guard.display();

    // guard.takeDamage(10);
    // error: passing 'const Person' as 'this' argument discards qualifiers [-fpermissive]

    // Passing const string& avoids copying the whole string each time the
    // constructor is called: the string is only read, not duplicated.

    // Marking display() const does not change how the program runs, but it
    // is a promise checked by the compiler: it cannot modify the object by
    // mistake, and it is the only way to call it on a const object.
    return 0;
}
