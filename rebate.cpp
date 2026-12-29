
#include "rebate.h"
#include <iostream>
using namespace std;

void applyLeaveRebate() {
    int leaveDays;
    int mealsPerDay;
    int mealRate;

    cout << "\n===== LEAVE REBATE =====\n";

    cout << "Enter Number of Leave Days: ";
    cin >> leaveDays;

    cout << "Enter Meals Per Day: ";
    cin >> mealsPerDay;

    cout << "Enter Rate Per Meal: Rs. ";
    cin >> mealRate;

    if (leaveDays <= 0 || mealsPerDay <= 0 || mealRate <= 0) {
        cout << "Invalid information entered!\n";
        return;
    }

    int rebate = leaveDays * mealsPerDay * mealRate;

    cout << "\nLeave Days: " << leaveDays;
    cout << "\nRebate Amount: Rs. " << rebate << endl;
    cout << "Rebate calculated successfully!\n";
}
