#include "Player.hpp"

int main()
{
    Player player1;
    Player player2(5, 7);
    Player player3(10, 20, "Alice");

    player1.display();
    player2.display();
    player3.display();
    return 0;
}
