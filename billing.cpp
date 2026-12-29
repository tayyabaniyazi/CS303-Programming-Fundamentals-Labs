
#include "billing.h"
#include <iostream>
#include <fstream>
using namespace std;

void calculateMonthlyBill() {
    int studentID;
    int mealRate;
    int totalMeals = 0;
    int guestMeals = 0;
    int id, quantity;
    string date, guestName;

    cout << "\nEnter Student ID: ";
    cin >> studentID;

    cout << "Enter Rate Per Meal: Rs. ";
    cin >> mealRate;

    if (mealRate <= 0) {
        cout << "Invalid meal rate!\n";
        return;
    }

    ifstream mealFile("meals.txt");

    while (mealFile >> id) {
        mealFile.ignore();
        getline(mealFile, date, ',');
        mealFile >> quantity;

        if (id == studentID) {
            totalMeals += quantity;
        }

        mealFile.ignore();
    }

    mealFile.close();

    ifstream guestFile("guests.txt");

    while (guestFile >> id) {
        guestFile.ignore();
        getline(guestFile, guestName, ',');
        guestFile >> quantity;

        if (id == studentID) {
            guestMeals += quantity;
        }

        guestFile.ignore();
    }

    guestFile.close();

    int totalBill = (totalMeals + guestMeals) * mealRate;

    cout << "\n===== MONTHLY BILL =====\n";
    cout << "Student ID: " << studentID << endl;
    cout << "Student Meals: " << totalMeals << endl;
    cout << "Guest Meals: " << guestMeals << endl;
    cout << "Total Meals: " << totalMeals + guestMeals << endl;
    cout << "Meal Rate: Rs. " << mealRate << endl;
    cout << "Total Bill: Rs. " << totalBill << endl;
}
