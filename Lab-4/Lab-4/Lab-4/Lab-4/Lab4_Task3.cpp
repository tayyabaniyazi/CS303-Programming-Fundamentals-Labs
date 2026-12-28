#include <iostream>
using namespace std;

int main() {
int num;
long long factorial = 1;
int sum = 0;

cout << "Enter a number: ";
cin >> num;

if (num < 0) {
    cout << "Please enter a non-negative number.";
    return 0;
}

for (int i = 1; i <= num; i++) {
    factorial *= i;
}

int temp = num;

while (temp > 0) {
    sum += temp % 10;
    temp /= 10;
}

cout << "Factorial: " << factorial << endl;
cout << "Sum of digits: " << sum << endl;

return 0;

}
