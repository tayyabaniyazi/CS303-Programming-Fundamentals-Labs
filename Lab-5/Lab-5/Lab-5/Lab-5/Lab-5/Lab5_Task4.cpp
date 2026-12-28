#include <iostream>
using namespace std;

int number = 100;  // Global variable

void display() {
int number = 50;  // Local variable

cout << "Local Variable: " << number << endl;
cout << "Global Variable: " << ::number << endl;

}

int main() {
display();

cout << "Global Variable in main: " << number << endl;

return 0;

}
