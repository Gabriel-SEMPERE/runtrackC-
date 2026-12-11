#include "Contact.hpp"

int main()
{
    Contact alice("Alice", 111111);
    Contact bob("Bob", 222222);

    Contact aliceCopy(alice);
    Contact bobCopy(bob);

    aliceCopy.setNumber(333333);
    bobCopy.setNumber(444444);

    alice.display();
    bob.display();
    aliceCopy.display();
    bobCopy.display();
    return 0;
}
