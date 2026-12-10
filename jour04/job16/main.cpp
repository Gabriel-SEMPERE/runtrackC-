#include <iostream>
using namespace std;

int maxValue(int* tab, int size)
{
    int max = tab[0];
    for (int i = 1; i < size; i++)
    {
        if (tab[i] > max)
            max = tab[i];
    }
    return max;
}

int main()
{
    int tab[6] = {4, 17, 9, 25, 3, 12};

    cout << "Max: " << maxValue(tab, 6) << endl;
    return 0;
}
