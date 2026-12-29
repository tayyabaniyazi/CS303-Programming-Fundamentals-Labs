
#include <iostream>
#include "student.h"
using namespace std;

int main() {
    int choice;

    do {
        cout << "\n===== HOSTEL MESS MANAGEMENT =====\n";
        cout << "1. Student Registration\n";
        cout << "2. Display Students\n";
        cout << "3. Record Student Meal\n";
        cout << "4. Record Guest Meal\n";
        cout << "5. Calculate Monthly Bill\n";
        cout << "6. Apply Leave Rebate\n";
        cout << "7. Generate Mess Report\n";
        cout << "8. Exit\n";

        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                registerStudent();
                break;

            case 2:
                displayStudents();
                break;

            case 3:
                cout << "Meal module coming next.\n";
                break;

            case 4:
                cout << "Guest meal module coming next.\n";
                break;

            case 5:
                cout << "Billing module coming next.\n";
                break;

            case 6:
                cout << "Rebate module coming next.\n";
                break;

            case 7:
                cout << "Report module coming next.\n";
                break;

            case 8:
                cout << "Program closed.\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 8);

    return 0;
}
