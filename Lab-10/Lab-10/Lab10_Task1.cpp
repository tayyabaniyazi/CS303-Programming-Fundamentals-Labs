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
{3, "Bilal", "Lodhran", 25.0},
{4, "Ayesha", "Multan", 8.5},
{5, "Ali", "Khanewal", 10.0}
};

string searchDistrict;
cout << "Enter district name: ";
cin >> searchDistrict;

cout << "\nFarmers from " << searchDistrict << ":\n";

bool found = false;

for (const Farmer& f : farmers) {
    if (f.district == searchDistrict) {
        cout << f.id << " " << f.name << " "
             << f.district << " " << f.acres << " acres\n";
        found = true;
    }
}

if (!found) {
    cout << "No farmer found in this district.";
}

return 0;

}
