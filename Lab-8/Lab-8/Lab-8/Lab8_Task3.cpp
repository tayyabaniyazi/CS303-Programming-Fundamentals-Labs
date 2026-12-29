#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string text, cleaned;

    cout << "Enter a string: ";
    getline(cin, text);

    for (char ch : text) {
        if (ch != ' ') {
            cleaned += tolower(static_cast<unsigned char>(ch));
        }
    }

    bool palindrome = true;

    int left = 0;
    int right = cleaned.length() - 1;

    while (left < right) {
        if (cleaned[left] != cleaned[right]) {
            palindrome = false;
            break;
        }
        left++;
        right--;
    }

    if (palindrome)
        cout << "The string is a palindrome.";
    else
        cout << "The string is not a palindrome.";

    return 0;
}
