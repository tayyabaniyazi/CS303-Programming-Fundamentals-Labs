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

int main() {
int testMarks[] = {
0, 49, 50, 59, 60,
69, 70, 79, 80, 100
};

cout << "Marks\tGrade\n";

for (int i = 0; i < 10; i++) {
    cout << testMarks[i] << "\t"
         << calculateGrade(testMarks[i]) << endl;
}

return 0;

}
