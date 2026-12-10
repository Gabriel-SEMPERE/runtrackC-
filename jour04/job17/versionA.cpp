#include <iostream>
#include <string>
#include <vector>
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

    vector<string> favorites;

    for (int i = 0; i < size; i++)
    {
        int number;
        cout << "Number of favorite fruit " << i + 1 << ": ";
        cin >> number;
        while (number < 1 || number > 5)
        {
            cout << "Between 1 and 5: ";
            cin >> number;
        }
        favorites.push_back(fruit[number - 1]);
    }

    cout << "Your favorite fruits:" << endl;
    for (int i = 0; i < favorites.size(); i++)
        cout << favorites[i] << endl;

    return 0;
}
