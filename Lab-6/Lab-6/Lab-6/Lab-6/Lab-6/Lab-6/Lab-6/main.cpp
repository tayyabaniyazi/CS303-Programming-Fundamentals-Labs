#include <iostream>
#include "mathutil.h"
using namespace std;

int main() {
int n;

cout << "Enter a number: ";
cin >> n;

if (n < 0) {
    cout << "Please enter a non-negative number.";
    return 0;
}

cout << "Factorial: " << factorial(n) << endl;
cout << "Fibonacci: " << fib(n) << endl;

return 0;

}
