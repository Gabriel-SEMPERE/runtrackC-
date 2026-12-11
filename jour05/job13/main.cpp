#include "Animals.hpp"

int main()
{
    Animal* a = new Dog();
    delete a;

    Animal* b = new Cat();
    delete b;

    // Without virtual on the destructor of Animal, only "Animal destroyed"
    // was printed: the destructor of Dog was not executed.
    // With -Wall, g++ gave this warning:
    // warning: deleting object of abstract class type 'Animal' which has non-virtual destructor will cause undefined behavior [-Wdelete-non-virtual-dtor]
    // Rule: a class made to be inherited and deleted through a base class
    // pointer must have a virtual destructor.
    return 0;
}
