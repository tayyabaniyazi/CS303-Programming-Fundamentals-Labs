
#include <iostream>
using namespace std;

int main() {
    int choice;

    do {
        cout << "\n====================================\n";
        cout << "   HOSTEL MESS MANAGEMENT SYSTEM\n";
        cout << "====================================\n";
        cout << "1. Student Registration\n";
        cout << "2. Record Student Meal\n";
        cout << "3. Record Guest Meal\n";
        cout << "4. Calculate Monthly Bill\n";
        cout << "5. Apply Leave Rebate\n";
        cout << "6. Generate Mess Report\n";
        cout << "7. Exit\n";
        cout << "====================================\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Student Registration Selected.\n";
                break;

            case 2:
                cout << "Meal Recording Selected.\n";
                break;

            case 3:
                cout << "Guest Meal Selected.\n";
                break;

            case 4:
                cout << "Monthly Billing Selected.\n";
                break;

            case 5:
                cout << "Leave Rebate Selected.\n";
                break;

            case 6:
                cout << "Mess Report Selected.\n";
                break;

            case 7:
                cout << "Thank you for using the system!\n";
                break;

            default:
                cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 7);

    return 0;
}
