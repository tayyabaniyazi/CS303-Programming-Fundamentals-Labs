
#include <iostream>
#include "student.h"
#include "meal.h"
#include "guest.h"
#include "billing.h"
#include "rebate.h"
#include "report.h"

using namespace std;

int main() {
    int choice;

    do {
        cout << "\n================================\n";
        cout << "  HOSTEL MESS MANAGEMENT SYSTEM\n";
        cout << "================================\n";

        cout << "1. Register Student\n";
        cout << "2. Display Students\n";
        cout << "3. Record Student Meal\n";
        cout << "4. Display Meal Records\n";
        cout << "5. Record Guest Meal\n";
        cout << "6. Display Guest Meals\n";
        cout << "7. Calculate Monthly Bill\n";
        cout << "8. Apply Leave Rebate\n";
        cout << "9. Generate Mess Report\n";
        cout << "10. Exit\n";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                registerStudent();
                break;

            case 2:
                displayStudents();
                break;

            case 3:
                recordMeal();
                break;

            case 4:
                displayMeals();
                break;

            case 5:
                recordGuestMeal();
                break;

            case 6:
                displayGuestMeals();
                break;

            case 7:
                calculateMonthlyBill();
                break;

            case 8:
                applyLeaveRebate();
                break;

            case 9:
                generateMessReport();
                break;

            case 10:
                cout << "Thank you! Program closed.\n";
                break;

            default:
                cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 10);

    return 0;
}
