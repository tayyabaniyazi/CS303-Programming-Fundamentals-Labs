#include <iostream>
using namespace std;

int main() {
int a = 10;
int b = 0;

// Example of a logical error
int marks = 85;

if (marks > 90) {
    cout << "Grade A";
}
else {
    cout << "Incorrect grade condition.";
}

// Safe demonstration of a run-time error
if (b == 0) {
    cout << "\nDivision by zero is not allowed.";
}
else {
    cout << "\nResult: " << a / b;
}

return 0;

}
