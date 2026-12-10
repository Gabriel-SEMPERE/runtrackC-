#include <iostream>
#include <string>
using namespace std;

int main()
{
    string tab[4] = {"2019", "La Plateforme", "3.14", "Etudiants"};

    for (int i = 0; i < 4; i++)
        cout << &tab[i] << " : " << tab[i] << endl;
    return 0;
}
