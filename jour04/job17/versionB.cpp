#include <iostream>
#include <string>
#include <memory>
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

    unique_ptr<int[]> favorites = make_unique<int[]>(size);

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

    // 1. The memory is freed at the end of main, when the vector (version A)
    // or the unique_ptr (version B) is destroyed. Their destructor calls
    // delete for us.

    // 2. In job 11, an early return before delete[] never frees the memory
    // (memory leak). In job 17, the destructor runs on any return, so the
    // memory is always freed.

    // 3. unique_ptr<int[]> other = favorites;
    // error: use of deleted function 'std::unique_ptr<_Tp [], _Dp>::unique_ptr(const std::unique_ptr<_Tp [], _Dp>&) [with _Tp = int; _Dp = std::default_delete<int []>]'
    // A unique_ptr cannot be copied: only one owner at a time, so the memory
    // is freed only once.

    return 0;
}
