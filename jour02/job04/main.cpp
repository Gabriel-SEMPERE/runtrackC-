#include <iostream>
using namespace std;

int main()
{
    double a, b;
    char op;

    cout << "First number: ";
    cin >> a;
    cout << "Operator (+ - * /): ";
    cin >> op;
    cout << "Second number: ";
    cin >> b;

    switch (op)
    {
        case '+':
            cout << a + b << endl;
            break;
        case '-':
            cout << a - b << endl;
            break;
        case '*':
            cout << a * b << endl;
            break;
        case '/':
            if (b == 0)
                cout << "Cannot divide by 0" << endl;
            else
                cout << a / b << endl;
            break;
        default:
            cout << "Unknown operator" << endl;
    }
    return 0;
}
