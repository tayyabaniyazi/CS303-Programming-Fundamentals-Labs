#include <iostream>
#include <cassert>
using namespace std;

bool isPrime(int n) {
if (n < 2)
return false;

for (int i = 2; i * i <= n; i++) {
    if (n % i == 0)
        return false;
}

return true;

}

int gcd(int a, int b) {
while (b != 0) {
int temp = b;
b = a % b;
a = temp;
}
return a;
}

int power(int base, int exponent) {
int result = 1;

for (int i = 1; i <= exponent; i++) {
    result *= base;
}

return result;

}

int main() {
assert(isPrime(7) == true);
assert(isPrime(10) == false);
assert(gcd(12, 18) == 6);
assert(power(2, 3) == 8);

cout << "Prime Check: " << isPrime(7) << endl;
cout << "GCD: " << gcd(12, 18) << endl;
cout << "Power: " << power(2, 3) << endl;

cout << "All tests passed successfully.";

return 0;

}
