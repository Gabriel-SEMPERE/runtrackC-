#include "Animals.hpp"

int main()
{
    Dog dog;
    Cat cat;

    dog.sound();
    dog.eat();
    cat.sound();
    cat.eat();

    Animal* animal = &dog;
    animal->sound();
    animal = &cat;
    animal->sound();
    return 0;
}
