#include <iostream>
#include <fstream>
#include <string>
#include <limits>
using namespace std;

struct FarmRecord {
string cropName;
string season;
double seed;
double fertiliser;
double diesel;
double labour;
double sales;
};

void addRecord() {
FarmRecord r;

cin.ignore(numeric_limits<streamsize>::max(), '\n');

cout << "\nEnter crop name: ";
getline(cin, r.cropName);

cout << "Enter season: ";
getline(cin, r.season);

cout << "Enter seed expense: ";
cin >> r.seed;

cout << "Enter fertiliser expense: ";
cin >> r.fertiliser;

cout << "Enter diesel expense: ";
cin >> r.diesel;

cout << "Enter labour expense: ";
cin >> r.labour;

cout << "Enter total sales: ";
cin >> r.sales;

if (!cin || r.seed < 0 || r.fertiliser < 0 ||
    r.diesel < 0 || r.labour < 0 || r.sales < 0) {
    cout << "Invalid input. Please enter non-negative numbers.\n";
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    return;
}

ofstream file("farm_records.txt", ios::app);

if (!file) {
    cout << "Unable to open file.\n";
    return;
}

file << r.cropName << "|" << r.season << "|"
     << r.seed << "|" << r.fertiliser << "|"
     << r.diesel << "|" << r.labour << "|"
     << r.sales << "\n";

file.close();

cout << "Record saved successfully!\n";

}

void viewRecords() {
ifstream file("farm_records.txt");

if (!file) {
    cout << "\nNo records found.\n";
    return;
}

FarmRecord r;
string line;

cout << "\n--- FARM RECORDS ---\n";

while (getline(file, line)) {
    size_t p = 0;
    string fields[7];
    bool valid = true;

    for (int i = 0; i < 7; i++) {
        size_t next = line.find('|', p);

        if (i < 6 && next == string::npos) {
            valid = false;
            break;
        }

        fields[i] = line.substr(
            p, next == string::npos ? string::npos : next - p
        );

        p = next == string::npos ? line.size() : next + 1;
    }

    if (!valid) continue;

    try {
        r.cropName = fields[0];
        r.season = fields[1];
        r.seed = stod(fields[2]);
        r.fertiliser = stod(fields[3]);
        r.diesel = stod(fields[4]);
        r.labour = stod(fields[5]);
        r.sales = stod(fields[6]);
    } catch (...) {
        continue;
    }

    double expenses = r.seed + r.fertiliser +
                      r.diesel + r.labour;

    cout << "\nCrop: " << r.cropName
         << "\nSeason: " << r.season
         << "\nTotal Expenses: " << expenses
         << "\nTotal Sales: " << r.sales
         << "\nProfit/Loss: " << r.sales - expenses
         << "\n";
}

file.close();

}

int main() {
int choice;

do {
    cout << "\n===== FARM RECORD KEEPING SYSTEM =====\n";
    cout << "1. Add Farm Record\n";
    cout << "2. View Farm Records\n";
    cout << "3. Exit\n";
    cout << "Enter your choice: ";

    cin >> choice;

    if (!cin) {
        cout << "Invalid input. Enter a number.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        continue;
    }

    switch (choice) {
        case 1:
            addRecord();
            break;

        case 2:
            viewRecords();
            break;

        case 3:
            cout << "Program closed.\n";
            break;

        default:
            cout << "Invalid choice. Try again.\n";
    }

} while (choice != 3);

return 0;

}
