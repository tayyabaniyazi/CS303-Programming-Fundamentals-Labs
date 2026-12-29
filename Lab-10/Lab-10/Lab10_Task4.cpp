#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Farmer {
int id;
string name;
string district;
double acres;
};

int main() {
vector<Farmer> farmers = {
{1, "Ahmed", "Multan", 12.5},
{2, "Sana", "Vehari", 4.0},
{3, "Bilal", "Lodhran", 25.0}
};

int searchID;

cout << "Enter farmer ID to update: ";
cin >> searchID;

bool found = false;

for (Farmer& f : farmers) {
    if (f.id == searchID) {
        cout << "Enter new land holding: ";
        cin >> f.acres;

        cout << "Record updated successfully.\n";
        found = true;
        break;
    }
}

if (!found) {
    cout << "Farmer record not found.\n";
}

cout << "\nUpdated Farmer Records:\n";

for (const Farmer& f : farmers) {
    cout << f.id << " " << f.name << " "
         << f.district << " " << f.acres << endl;
}

return 0;

}
