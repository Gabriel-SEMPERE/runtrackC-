#include "Student.hpp"

int main()
{
    Student student1("Martin", "Alice", 20, 1001);
    Student student2("Durand", "Paul", 22, 1002);

    student1.display();
    student2.display();
    return 0;
}
