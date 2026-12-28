#include <iostream>
using namespace std;

void divide(int a, int b, int &quotient, int &remainder) {
quotient = a / b;
remainder = a % b;
}

int main() {
int quotient, remainder;
int a = 17, b = 5;

if (b != 0) {
    divide(a, b, quotient, remainder);

    cout << "Quotient: " << quotient << endl;
    cout << "Remainder: " << remainder << endl;
}
else {
    cout << "Division by zero is not allowed.";
}

return 0;

}
