#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
using namespace std;

int main() {
ifstream file("data.txt");

if (!file) {
    cout << "File could not be opened.";
    return 1;
}

string line, word;
int lines = 0, words = 0, characters = 0;

while (getline(file, line)) {
    lines++;
    characters += line.length();

    stringstream ss(line);

    while (ss >> word) {
        words++;
    }
}

file.close();

cout << "Total Lines: " << lines << endl;
cout << "Total Words: " << words << endl;
cout << "Total Characters: " << characters << endl;

return 0;

}
