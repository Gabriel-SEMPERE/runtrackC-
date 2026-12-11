#include "Animals.hpp"

int main()
{
    Dog* dog1 = new Dog();
    Dog* dog2 = new Dog();
    Cat* cat1 = new Cat();
    Cat* cat2 = new Cat();

    cout << "Total: " << Animal::getAnimalsTotal() << endl;

    delete dog1;
    delete cat1;

    cout << "Total: " << Animal::getAnimalsTotal() << endl;

    delete dog2;
    delete cat2;

    cout << "Total: " << Animal::getAnimalsTotal() << endl;
    return 0;
}
