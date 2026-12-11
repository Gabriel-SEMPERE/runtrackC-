#include "Player.hpp"

int main()
{
    Player player(2, 4);
    player.display();

    player.move(3, 0);
    player.display();

    player.move(0, -4);
    player.display();
    return 0;
}
