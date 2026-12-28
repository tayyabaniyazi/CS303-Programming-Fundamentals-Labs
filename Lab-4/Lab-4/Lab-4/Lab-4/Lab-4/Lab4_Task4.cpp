#include <iostream>
using namespace std;

int main() {
int secretNumber = 25;
int guess;
int attempts = 0;

cout << "Guess the number between 1 and 50.\n";

while (attempts < 7) {
    cout << "Enter your guess: ";
    cin >> guess;

    attempts++;

    if (guess == secretNumber) {
        cout << "Congratulations! Correct guess.\n";
        break;
    }
    else if (guess < secretNumber) {
        cout << "Too low! Try again.\n";
    }
    else {
        cout << "Too high! Try again.\n";
    }
}

if (attempts == 7 && guess != secretNumber) {
    cout << "Game over! The number was "
         << secretNumber << endl;
}

return 0;

}
