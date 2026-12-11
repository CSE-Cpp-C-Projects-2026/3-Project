# Emergency Incident Reporting & Response Management System

A C++ console project for reporting and tracking emergency incidents. This is an academic simulation, not a real emergency service.

## Features

- Register incidents with reporter, category, location, and description.
- Display and search incidents by ID.
- Assign response teams.
- Resolve incidents and record resolution details.
- Save and load incident records from `incidents.txt`.

## Run

Open the project folder in a terminal and compile it:

```powershell
g++ main.cpp -o emergency.exe
.\emergency.exe
```

The program creates `incidents.txt` after an incident is registered or updated. This runtime data file is ignored by Git.

## Demo

1. Select 1. Enter a reporter name, category such as `Fire`, location such as `College Lab`, and a description.
2. Select 2 to display all incidents.
3. Select 3 and enter an incident ID to search.
4. Select 4 and enter a response team name.
5. Select 5 and enter resolution details.
6. Select 6 to exit.

Status flow: `Reported -> Assigned -> Resolved`.

## UML Diagrams

### Use Case Diagram

![Use Case Diagram](Emergency%20Incident%20-%20Use%20Case%20Diagram.png)

### Class Diagram

![Class Diagram](Emergency%20Incident%20-%20Class%20Diagram.png)

## Course Details

- Course: Problem Solving using C++
- Course Code: U26CS391
- Project No: 03

## Scope

This is a basic practice implementation. It does not include the complete original specification, such as separate reporter/team resource records, severity rules, timestamps, role authorization, advanced reports, or advanced C++ concepts.
