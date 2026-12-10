#include <iostream>
using namespace std;

int main()
{
    int size;
    cout << "How many integers? ";
    cin >> size;

    int* tab = new int[size];

    for (int i = 0; i < size; i++)
    {
        cout << "Integer " << i + 1 << ": ";
        cin >> tab[i];
    }

    for (int i = 0; i < size; i++)
        cout << tab[i] << " ";
    cout << endl;

    delete[] tab;
    return 0;
}
