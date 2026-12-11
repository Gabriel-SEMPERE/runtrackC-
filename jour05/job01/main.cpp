#include "Player.hpp"

int main()
{
    Player player;
    player.init(0, 0);
    player.display();

    player.move(3, 0);
    player.display();

    player.move(0, 5);
    player.display();

    player.move(-1, -2);
    player.display();
    return 0;
}
