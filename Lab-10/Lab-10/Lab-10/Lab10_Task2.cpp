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

double total = 0;

for (const Farmer& f : farmers) {
    total += f.acres;
}

double average = total / farmers.size();

cout << "Total Land Holding: " << total << " acres" << endl;
cout << "Average Land Holding: " << average << " acres" << endl;

return 0;

}
