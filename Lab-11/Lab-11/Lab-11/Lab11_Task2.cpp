#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
using namespace std;

int main() {
ifstream input("students.csv");
ofstream output("report.txt");

if (!input || !output) {
    cout << "Error opening file.";
    return 1;
}

string line, name;
int marks;

output << "Student Grade Report\n";

while (getline(input, line)) {
    stringstream ss(line);

    if (getline(ss, name, ',') && (ss >> marks)) {
        string grade;

        if (marks >= 80)
            grade = "A";
        else if (marks >= 70)
            grade = "B";
        else if (marks >= 60)
            grade = "C";
        else if (marks >= 50)
            grade = "D";
        else
            grade = "F";

        output << name << " - "
               << marks << " - "
               << grade << endl;
    }
}

input.close();
output.close();

cout << "Grade report created successfully.";

return 0;

}
