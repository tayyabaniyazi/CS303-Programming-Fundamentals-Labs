#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string paragraph;
    int frequency[26] = {0};

    cout << "Enter a paragraph: ";
    getline(cin, paragraph);

    for (char ch : paragraph) {
        ch = tolower(static_cast<unsigned char>(ch));

        if (ch >= 'a' && ch <= 'z') {
            frequency[ch - 'a']++;
        }
    }

    cout << "\nLetter Frequencies:\n";

    for (int i = 0; i < 26; i++) {
        if (frequency[i] > 0) {
            cout << char('a' + i) << " : "
                 << frequency[i] << endl;
        }
    }

    return 0;
}
