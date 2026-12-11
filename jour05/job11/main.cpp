#include "Operation.hpp"

int main()
{
    Operation a(12);
    Operation b(4);

    Operation sum = a + b;
    Operation difference = a - b;
    Operation product = a * b;
    Operation quotient = a / b;

    sum.display();
    difference.display();
    product.display();
    quotient.display();

    Operation zero(0);
    (a / zero).display();
    return 0;
}
