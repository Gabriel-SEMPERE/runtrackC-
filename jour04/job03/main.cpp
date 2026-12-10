#include <iostream>
#include <cstring>
using namespace std;

int main()
{
    char text[100];
    cout << "Entrez une chaine de caracteres : ";
    cin.getline(text, 100);

    char* start = text;
    char* end = text + strlen(text) - 1;

    while (start < end)
    {
        char temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }

    cout << "Chaine inversee : " << text << endl;
    return 0;
}
