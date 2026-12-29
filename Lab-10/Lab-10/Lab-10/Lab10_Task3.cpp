#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Date {
int day;
int month;
int year;
};

struct Farmer {
int id;
string name;
string district;
double acres;
Date registration;
};

int main() {
vector<Farmer> farmers = {
{1, "Ahmed", "Multan", 12.5, {10, 3, 2026}},
{2, "Sana", "Vehari", 4.0, {15, 6, 2025}},
{3, "Bilal", "Lodhran", 25.0, {20, 1, 2026}},
{4, "Ayesha", "Multan", 8.5, {5, 8, 2024}},
{5, "Ali", "Khanewal", 10.0, {12, 2, 2026}}
};

cout << "Farmers registered in 2026:\n";

for (const Farmer& f : farmers) {
    if (f.registration.year == 2026) {
        cout << f.id << " " << f.name << " "
             << f.district << " "
             << f.registration.day << "/"
             << f.registration.month << "/"
             << f.registration.year << endl;
    }
}

return 0;

}
