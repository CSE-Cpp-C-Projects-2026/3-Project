#include <iostream>
#include <fstream>
#include <string>
#include <limits>
using namespace std;

// Store the details of one incident.
struct Incident
{
    string reporter;
    string category;
    string location;
    string description;
    string team;
    string status;
    string resolution;
};

// The array can store up to 50 incidents.
const int MAX_INCIDENTS = 50;
Incident incidents[MAX_INCIDENTS];
int incidentCount = 0;

// Read a number and clear the input line before using getline.
int readNumber()
{
    int number;

    if (!(cin >> number))
    {
        cin.clear();
        number = -1;
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    return number;
}

// Save the incidents to a text file, one field per line.
void saveIncidents()
{
    ofstream file("incidents.txt");

    for (int index = 0; index < incidentCount; index++)
    {
        file << incidents[index].reporter << endl;
        file << incidents[index].category << endl;
        file << incidents[index].location << endl;
        file << incidents[index].description << endl;
        file << incidents[index].team << endl;
        file << incidents[index].status << endl;
        file << incidents[index].resolution << endl;
    }

    if (!file)
    {
        cout << "Unable to save records.\n";
    }
}

// Read previously saved incidents when the program starts.
void loadIncidents()
{
    ifstream file("incidents.txt");

    // On the first run, the file may not exist.
    while (incidentCount < MAX_INCIDENTS)
    {
        Incident incident;

        if (!getline(file, incident.reporter))
        {
            break;
        }

        getline(file, incident.category);
        getline(file, incident.location);
        getline(file, incident.description);
        getline(file, incident.team);
        getline(file, incident.status);
        getline(file, incident.resolution);

        if (!file)
        {
            cout << "Incomplete saved record.\n";
            break;
        }

        incidents[incidentCount] = incident;
        incidentCount++;
    }
}

// Add a new incident to the array.
void registerIncident()
{
    if (incidentCount == MAX_INCIDENTS)
    {
        cout << "Incident list is full.\n";
        return;
    }

    Incident incident;

    cout << "Reporter name: ";
    getline(cin, incident.reporter);

    cout << "Category (Fire / Accident / Medical / Other): ";
    getline(cin, incident.category);

    cout << "Location: ";
    getline(cin, incident.location);

    cout << "Description: ";
    getline(cin, incident.description);

    if (incident.reporter.empty() || incident.category.empty() ||
        incident.location.empty() || incident.description.empty())
    {
        cout << "Please enter all incident details.\n";
        return;
    }

    incident.team = "Not assigned";
    incident.status = "Reported";
    incident.resolution = "Not resolved";

    incidents[incidentCount] = incident;
    incidentCount++;

    saveIncidents();
    cout << "Incident registered. ID: " << incidentCount << endl;
}

// Display one incident. Array index 0 has incident ID 1.
void displayIncident(int index)
{
    cout << "\nIncident ID: " << index + 1 << endl;
    cout << "Reporter: " << incidents[index].reporter << endl;
    cout << "Category: " << incidents[index].category << endl;
    cout << "Location: " << incidents[index].location << endl;
    cout << "Description: " << incidents[index].description << endl;
    cout << "Team: " << incidents[index].team << endl;
    cout << "Status: " << incidents[index].status << endl;
    cout << "Resolution: " << incidents[index].resolution << endl;
}

// Display all incidents using a loop.
void displayAllIncidents()
{
    if (incidentCount == 0)
    {
        cout << "No incidents found.\n";
        return;
    }

    for (int index = 0; index < incidentCount; index++)
    {
        displayIncident(index);
    }
}

// Search for an incident by its ID and return its array index.
int findIncident()
{
    cout << "Enter incident ID: ";
    int incidentID = readNumber();

    if (incidentID < 1 || incidentID > incidentCount)
    {
        cout << "Incident not found.\n";
        return -1;
    }

    return incidentID - 1;
}

void searchIncident()
{
    int index = findIncident();

    if (index != -1)
    {
        displayIncident(index);
    }
}

// Assign a team to a reported incident.
void assignTeam()
{
    int index = findIncident();

    if (index == -1)
    {
        return;
    }

    if (incidents[index].status != "Reported")
    {
        cout << "Only reported incidents can be assigned.\n";
        return;
    }

    string teamName;
    cout << "Enter response team name: ";
    getline(cin, teamName);

    if (teamName.empty())
    {
        cout << "Team name cannot be empty.\n";
        return;
    }

    incidents[index].team = teamName;
    incidents[index].status = "Assigned";

    saveIncidents();
    cout << "Team assigned successfully.\n";
}

// Mark an assigned incident as resolved.
void resolveIncident()
{
    int index = findIncident();

    if (index == -1)
    {
        return;
    }

    if (incidents[index].status != "Assigned")
    {
        cout << "Assign a team before resolving an incident.\n";
        return;
    }

    string resolution;
    cout << "Enter resolution details: ";
    getline(cin, resolution);

    if (resolution.empty())
    {
        cout << "Resolution details cannot be empty.\n";
        return;
    }

    incidents[index].resolution = resolution;
    incidents[index].status = "Resolved";

    saveIncidents();
    cout << "Incident resolved successfully.\n";
}

// The main function only displays the menu and calls functions.
int main()
{
    loadIncidents();
    int choice;

    do
    {
        cout << "\n--- EMERGENCY INCIDENT SYSTEM ---\n";
        cout << "1. Register incident\n";
        cout << "2. Display all incidents\n";
        cout << "3. Search incident\n";
        cout << "4. Assign response team\n";
        cout << "5. Resolve incident\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";

        // Exit safely if the input stream is closed.
        if (cin.peek() == EOF)
        {
            break;
        }

        choice = readNumber();

        switch (choice)
        {
            case 1:
                registerIncident();
                break;

            case 2:
                displayAllIncidents();
                break;

            case 3:
                searchIncident();
                break;

            case 4:
                assignTeam();
                break;

            case 5:
                resolveIncident();
                break;

            case 6:
                cout << "Thank you!\n";
                break;

            default:
                cout << "Invalid choice. Try again.\n";
        }
    }
    while (choice != 6);

    return 0;
}
