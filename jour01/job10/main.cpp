#include <iostream>
using namespace std;

int main()
{
    double price, kilos, rate;

    cout << "Price per kilo (excl. tax): ";
    cin >> price;
    cout << "Number of kilos: ";
    cin >> kilos;
    cout << "VAT rate (%): ";
    cin >> rate;

    const double vat = rate / 100;
    double total = price * kilos * (1 + vat);

    cout << "Total price: " << total << endl;
    return 0;
}
