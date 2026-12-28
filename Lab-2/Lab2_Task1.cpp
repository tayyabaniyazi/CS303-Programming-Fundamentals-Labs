#include <iostream>
using namespace std;

int main() {
    double area, kanal;

    cout << "Enter area in square metres: ";
    cin >> area;

    kanal = area / 505.857;

    cout << "Area in Kanals: " << kanal << endl;

    return 0;
}
