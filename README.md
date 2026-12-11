# Emergency Incident Reporting System (Basic Practice Version)

A simple C++ console project for beginners. This is an academic simulation, not a real emergency service.

## Run in VS Code
Open the extracted folder and open a terminal.

```
g++ main.cpp -o emergency.exe
.\emergency.exe
```

## Demo sequence
1. Select 1. Enter reporter name, category (Fire), location (College Lab), description (Smoke in lab).
2. Select 2 to display all incidents. The first incident ID is 1 in a fresh file.
3. Select 3 and enter its ID to search.
4. Select 4, enter the ID, and type Fire Team.
5. Select 5, enter the ID, and type Fire extinguished.
6. Select 6 to exit. Start the program again and check the incident using option 3.

The program creates `incidents.txt` automatically after a successful change. To start a fresh demonstration, close the program and remove this file if you do not need the saved practice records.

## Concepts to explain
- `struct Incident`: groups information about one incident.
- `incidents`: fixed-size array holding up to 50 records.
- `incidentCount`: number of registered records; IDs are assigned in order (starting at 1).
- `getline`: reads a full line including spaces.
- `if`: validates input and checks incident status.
- `for`: displays all records and saves them.
- `do-while`: repeats the menu until exit.
- `switch`: calls a function for the selected menu option.
- `ifstream` and `ofstream`: read and write a local text file.

Status flow: Reported -> Assigned -> Resolved.

## Scope limitation
This deliberately reduced practice version does not meet the full original college specification. It omits separate reporter and team records, severity/priority rules, timestamps, response history and resources, formal closure, advanced reports, binary persistence, role authorization and the mandatory advanced C++ concepts (including OOP, templates, recursion, function pointers and exceptions). It should not be described as having passed the original 28 test cases. Use the fuller version if the instructor requires all items.

Team assignment uses a typed team name, not a managed team inventory; it does not prevent the same team from being assigned to different incidents. Categories are entered as free text. No external dependencies are required.
