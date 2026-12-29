#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
ofstream file("temperature.txt", ios::app);

if (!file) {
    cout << "File could not be opened.";
    return 1;
}

string timestamp;
double temperature;

cout << "Enter timestamp: ";
getline(cin, timestamp);

cout << "Enter temperature: ";
cin >> temperature;

file << timestamp << " - "
     << temperature << " C" << endl;

file.close();

cout << "Temperature record saved successfully.";

return 0;

}
