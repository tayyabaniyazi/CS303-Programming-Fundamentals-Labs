
#include "student.h"
#include <fstream>

void registerStudent() {
    Student s;

    cout << "\nEnter Student ID: ";
    cin >> s.id;

    cin.ignore();

    cout << "Enter Student Name: ";
    getline(cin, s.name);

    cout << "Enter Room Number: ";
    cin >> s.roomNumber;

    ofstream file("students.txt", ios::app);

    if (file.is_open()) {
        file << s.id << "," << s.name << ","
             << s.roomNumber << endl;

        file.close();

        cout << "\nStudent Registered Successfully!\n";
    }
    else {
        cout << "Error opening student file!\n";
    }
}

void displayStudents() {
    ifstream file("students.txt");
    string line;

    cout << "\n--- Registered Students ---\n";

    if (file.is_open()) {
        while (getline(file, line)) {
            cout << line << endl;
        }

        file.close();
    }
    else {
        cout << "No student records found.\n";
    }
}
