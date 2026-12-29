
#include "guest.h"
#include <fstream>

void recordGuestMeal() {
    GuestMeal g;

    cout << "\nEnter Student ID: ";
    cin >> g.studentID;

    cin.ignore();

    cout << "Enter Guest Name: ";
    getline(cin, g.guestName);

    cout << "Enter Number of Guest Meals: ";
    cin >> g.mealQuantity;

    if (g.mealQuantity <= 0) {
        cout << "Invalid meal quantity!\n";
        return;
    }

    ofstream file("guests.txt", ios::app);

    if (file.is_open()) {
        file << g.studentID << ","
             << g.guestName << ","
             << g.mealQuantity << endl;

        file.close();
        cout << "Guest meal recorded successfully!\n";
    }
    else {
        cout << "Unable to open guest file!\n";
    }
}

void displayGuestMeals() {
    ifstream file("guests.txt");
    string line;

    cout << "\n--- Guest Meal Records ---\n";

    if (file.is_open()) {
        while (getline(file, line)) {
            cout << line << endl;
        }

        file.close();
    }
    else {
        cout << "No guest records found.\n";
    }
}
