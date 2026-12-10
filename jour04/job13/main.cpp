#include <iostream>
#include <string>
#include <vector>
using namespace std;

struct Flight
{
    string destination;
    int minutes;
};

int main()
{
    vector<Flight*> flights;
    int count;

    cout << "How many flights from Marseille? ";
    cin >> count;

    for (int i = 0; i < count; i++)
    {
        Flight* flight = new Flight;
        cout << "Destination: ";
        cin >> flight->destination;
        cout << "Flight time (minutes): ";
        cin >> flight->minutes;
        flights.push_back(flight);
    }

    for (int i = 0; i < flights.size(); i++)
    {
        cout << flights[i]->destination << " : " << flights[i]->minutes << " min" << endl;
        flights[i]->minutes += 15;
        cout << "After delay: " << flights[i]->minutes << " min" << endl;
    }

    for (int i = 0; i < flights.size(); i++)
        delete flights[i];
    return 0;
}
