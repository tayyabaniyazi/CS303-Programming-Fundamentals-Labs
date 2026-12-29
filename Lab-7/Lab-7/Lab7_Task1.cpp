#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    double total = 0;

    cout << "Enter number of students: ";
    cin >> n;

    if (n <= 0) {
        cout << "Invalid number of students.";
        return 0;
    }

    vector<double> marks(n);

    for (int i = 0; i < n; i++) {
        cout << "Enter marks: ";
        cin >> marks[i];
        total += marks[i];
    }

    double average = total / n;

    cout << "\nAverage marks: " << average << endl;
    cout << "Marks above average: ";

    for (double mark : marks) {
        if (mark > average) {
            cout << mark << " ";
        }
    }

    return 0;
}
