#include <iostream>
using namespace std;

char calculateGrade(int marks) {
if (marks >= 80)
return 'A';
else if (marks >= 70)
return 'B';
else if (marks >= 60)
return 'C';
else if (marks >= 50)
return 'D';
else
return 'F';
}

void displayResult(int marks) {
cout << "Marks: " << marks << endl;
cout << "Grade: " << calculateGrade(marks) << endl;
}

int main() {
int marks;

cout << "Enter student marks: ";
cin >> marks;

if (marks < 0 || marks > 100) {
    cout << "Invalid marks.";
}
else {
    displayResult(marks);
}

return 0;

}
