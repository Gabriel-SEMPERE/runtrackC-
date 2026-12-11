#include "Person.hpp"

int main()
{
    Person warrior("Warrior", 150, 8.5);
    Person mage("Mage", 80, 2.0);
    Person archer("Archer", 100, 4.5);

    warrior.display();
    mage.display();
    archer.display();

    warrior.takeDamage(40);
    mage.heal(20);
    archer.setDefense(6.0);

    warrior.display();
    mage.display();
    archer.display();
    return 0;
}
