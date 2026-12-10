#include <iostream>
#include <string>
using namespace std;

struct Person
{
    string lastname;
    string firstname;
};

struct Staff
{
    Person member1;
    Person member2;
};

struct Student
{
    string lastname;
    string firstname;
};

int main()
{
    Staff staff;
    staff.member1.lastname = "Cordial";
    staff.member1.firstname = "Alicia";
    staff.member2.lastname = "Malardier";
    staff.member2.firstname = "Pierre";

    cout << staff.member1.firstname << endl;
    cout << staff.member2.firstname << endl;

    Student students[3];
    for (int i = 0; i < 3; i++)
    {
        cout << "Student " << i + 1 << " lastname: ";
        cin >> students[i].lastname;
        cout << "Student " << i + 1 << " firstname: ";
        cin >> students[i].firstname;
    }

    for (int i = 0; i < 3; i++)
        cout << students[i].firstname << endl;
    return 0;
}
