
#include "meal.h"
#include <fstream>

void recordMeal() {
    Meal m;

    cout << "\nEnter Student ID: ";
    cin >> m.studentID;

    cout << "Enter Date (DD-MM-YYYY): ";
    cin >> m.date;

    cout << "Enter Number of Meals: ";
    cin >> m.mealQuantity;

    if (m.mealQuantity <= 0) {
        cout << "Invalid meal quantity!\n";
        return;
    }

    ofstream file("meals.txt", ios::app);

    if (file.is_open()) {
        file << m.studentID << ","
             << m.date << ","
             << m.mealQuantity << endl;

        file.close();
        cout << "Meal recorded successfully!\n";
    }
    else {
        cout << "Unable to open meal file!\n";
    }
}

void displayMeals() {
    ifstream file("meals.txt");
    string line;

    cout << "\n--- Meal Records ---\n";

    if (file.is_open()) {
        while (getline(file, line)) {
            cout << line << endl;
        }
        file.close();
    }
    else {
        cout << "No meal records found.\n";
    }
}
