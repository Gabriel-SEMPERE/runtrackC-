#include "Player.hpp"

int main()
{
    Player player(1, 1, "Bob");
    player.display();

    player.setX(10);
    player.setY(15);
    player.setName("Robert");
    player.display();

    player.move(-5, 2);
    player.display();

    cout << "x = " << player.getX() << ", y = " << player.getY() << endl;
    return 0;
}
