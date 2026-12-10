#include <iostream>
#include <string>
using namespace std;

struct Note
{
    string lastname;
    string firstname;
    double grade;
};

int main()
{
    Note* notes = new Note[0];
    int count = 0;
    int choice = 0;

    while (choice != 5)
    {
        cout << endl;
        cout << "Menu :" << endl;
        cout << "1. Ajouter une note" << endl;
        cout << "2. Afficher la liste de notes" << endl;
        cout << "3. Supprimer une note d'un etudiant" << endl;
        cout << "4. Afficher la moyenne des notes" << endl;
        cout << "5. Quitter" << endl;
        cout << "Choix : ";
        cin >> choice;

        if (choice == 1)
        {
            Note* bigger = new Note[count + 1];
            for (int i = 0; i < count; i++)
                bigger[i] = notes[i];

            cout << "Lastname: ";
            cin >> bigger[count].lastname;
            cout << "Firstname: ";
            cin >> bigger[count].firstname;
            cout << "Grade: ";
            cin >> bigger[count].grade;

            delete[] notes;
            notes = bigger;
            count++;
        }
        else if (choice == 2)
        {
            if (count == 0)
                cout << "No notes" << endl;
            for (int i = 0; i < count; i++)
                cout << notes[i].lastname << " " << notes[i].firstname << " : " << notes[i].grade << endl;
        }
        else if (choice == 3)
        {
            string lastname;
            cout << "Lastname of the student: ";
            cin >> lastname;

            int found = -1;
            for (int i = 0; i < count; i++)
            {
                if (notes[i].lastname == lastname)
                    found = i;
            }

            if (found == -1)
            {
                cout << "Student not found" << endl;
            }
            else
            {
                Note* smaller = new Note[count - 1];
                int j = 0;
                for (int i = 0; i < count; i++)
                {
                    if (i != found)
                    {
                        smaller[j] = notes[i];
                        j++;
                    }
                }
                delete[] notes;
                notes = smaller;
                count--;
            }
        }
        else if (choice == 4)
        {
            if (count == 0)
            {
                cout << "No notes" << endl;
            }
            else
            {
                double sum = 0;
                for (int i = 0; i < count; i++)
                    sum += notes[i].grade;
                cout << "Average: " << sum / count << endl;
            }
        }
        else if (choice != 5)
        {
            cout << "Invalid choice" << endl;
        }
    }

    delete[] notes;
    return 0;
}
