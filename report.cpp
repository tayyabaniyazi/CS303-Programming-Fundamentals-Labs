
#include "report.h"
#include <iostream>
#include <fstream>
using namespace std;

void generateMessReport() {
    ifstream studentFile("students.txt");
    ifstream mealFile("meals.txt");
    ifstream guestFile("guests.txt");

    string line;
    int students = 0;
    int mealRecords = 0;
    int guestRecords = 0;
    int totalMeals = 0;
    int totalGuestMeals = 0;

    while (getline(studentFile, line)) {
        students++;
    }

    while (getline(mealFile, line)) {
        mealRecords++;

        int id, quantity;
        char comma;
        string date;

        // Read meal quantity from each CSV record
        size_t pos = line.rfind(',');
        if (pos != string::npos) {
            totalMeals += stoi(line.substr(pos + 1));
        }
    }

    while (getline(guestFile, line)) {
        guestRecords++;

        size_t pos = line.rfind(',');
        if (pos != string::npos) {
            totalGuestMeals += stoi(line.substr(pos + 1));
        }
    }

    studentFile.close();
    mealFile.close();
    guestFile.close();

    ofstream report("mess_report.txt");

    cout << "\n===== MESS SUMMARY REPORT =====\n";
    cout << "Registered Students: " << students << endl;
    cout << "Meal Records: " << mealRecords << endl;
    cout << "Total Student Meals: " << totalMeals << endl;
    cout << "Guest Records: " << guestRecords << endl;
    cout << "Total Guest Meals: " << totalGuestMeals << endl;

    if (report.is_open()) {
        report << "HOSTEL MESS SUMMARY REPORT\n";
        report << "Registered Students: " << students << endl;
        report << "Meal Records: " << mealRecords << endl;
        report << "Total Student Meals: " << totalMeals << endl;
        report << "Guest Records: " << guestRecords << endl;
        report << "Total Guest Meals: " << totalGuestMeals << endl;

        report.close();
        cout << "\nReport saved successfully!\n";
    }
    else {
        cout << "Unable to save report!\n";
    }
}
