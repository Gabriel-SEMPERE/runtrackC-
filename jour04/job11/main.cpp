#include <iostream>
#include <string>
using namespace std;

int main()
{
    string fruit[5] = {"apple", "banana", "orange", "pear", "grape"};

    for (int i = 0; i < 5; i++)
        cout << i + 1 << ". " << fruit[i] << endl;

    int size;
    cout << "How many favorite fruits (1 to 5)? ";
    cin >> size;
    while (size < 1 || size > 5)
    {
        cout << "Between 1 and 5: ";
        cin >> size;
    }

    int* favorites = new int[size];

    for (int i = 0; i < size; i++)
    {
        cout << "Number of favorite fruit " << i + 1 << ": ";
        cin >> favorites[i];
        while (favorites[i] < 1 || favorites[i] > 5)
        {
            cout << "Between 1 and 5: ";
            cin >> favorites[i];
        }
    }

    cout << "Your favorite fruits:" << endl;
    for (int i = 0; i < size; i++)
        cout << fruit[favorites[i] - 1] << endl;

    delete[] favorites;
    return 0;
}
