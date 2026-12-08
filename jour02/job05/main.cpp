#include <iostream>
using namespace std;

int main()
{
    double grade;
    cout << "Grade (0 to 20): ";
    cin >> grade;

    if (grade < 0 || grade > 20)
        cout << "Invalid grade" << endl;
    else if (grade > 10)
        cout << "validé" << endl;
    else
        cout << "non validé" << endl;
    return 0;
}
