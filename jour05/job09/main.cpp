#include "Animals.hpp"

int main()
{
    cout << "Total: " << Animal::getAnimalsTotal() << endl;

    Dog dog1;
    Dog dog2;
    Cat cat1;
    Cat cat2;
    Cat cat3;

    cout << "Total: " << Animal::getAnimalsTotal() << endl;
    return 0;
}
