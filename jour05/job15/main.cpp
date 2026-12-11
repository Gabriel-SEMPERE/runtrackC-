#include "Contact.hpp"

int main()
{
    Contact a("Alice", 111);
    Contact b("Bob", 222);
    Contact c("Carol", 333);

    a = b;
    a.display();

    a = a;
    a.display();

    a = b = c;
    a.display();
    b.display();
    return 0;
}
