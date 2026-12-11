#include "Player.hpp"

int main()
{
    cout << "Case 1" << endl;
    {
        Player alice(0, 0, "Alice");
        cout << "Alice is in the block" << endl;
    }
    cout << "After the block" << endl;

    cout << endl << "Case 2" << endl;
    {
        Player bob(1, 1, "Bob");
        Player carol(2, 2, "Carol");
        Player dave(3, 3, "Dave");
        cout << "End of the scope" << endl;
    }

    cout << endl << "Case 3" << endl;
    Player* eve = new Player(4, 4, "Eve");
    Player* frank = new Player(5, 5, "Frank");
    delete eve;
    cout << "End of main" << endl;

    // Case 2: the destructors run in the reverse order of the constructors
    // (Dave, Carol, Bob), because the last object created is destroyed first.

    // Case 3: "Frank quitte la partie" never appears. A destructor is only
    // called by delete when the object was created with new. Without delete,
    // the object is never destroyed and its memory is lost (memory leak).
    return 0;
}
