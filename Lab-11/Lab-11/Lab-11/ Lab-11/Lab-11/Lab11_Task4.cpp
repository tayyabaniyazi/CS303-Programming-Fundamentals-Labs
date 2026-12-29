#include <iostream>
#include <fstream>
#include <cctype>
using namespace std;

int main() {
ifstream input("source.txt");
ofstream output("destination.txt");

if (!input || !output) {
    cout << "Error opening file.";
    return 1;
}

char ch;

while (input.get(ch)) {
    output.put(toupper(static_cast<unsigned char>(ch)));
}

input.close();
output.close();

cout << "File copied successfully in uppercase.";

return 0;

}
