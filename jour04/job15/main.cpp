#include <iostream>
using namespace std;

int main()
{
    int tab[5] = {1, 2, 3, 4, 5};

    for (int& value : tab)
        cout << value << " ";
    cout << endl;
    return 0;
}
