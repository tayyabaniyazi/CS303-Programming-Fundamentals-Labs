#include <iostream>
using namespace std;

int moves = 0;

void towerOfHanoi(int n, char source,
char auxiliary, char destination) {
if (n == 1) {
cout << "Move disk 1 from "
<< source << " to " << destination << endl;
moves++;
return;
}

towerOfHanoi(n - 1, source, destination, auxiliary);

cout << "Move disk " << n << " from "
     << source << " to " << destination << endl;
moves++;

towerOfHanoi(n - 1, auxiliary, source, destination);

}

int main() {
int n;

cout << "Enter number of disks: ";
cin >> n;

if (n <= 0) {
    cout << "Please enter a positive number.";
    return 0;
}

towerOfHanoi(n, 'A', 'B', 'C');

cout << "Total moves: " << moves << endl;

return 0;

}
