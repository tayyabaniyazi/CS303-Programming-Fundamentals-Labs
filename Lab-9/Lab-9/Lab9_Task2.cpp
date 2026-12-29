#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Enter array size: ";
    cin >> n;

    if (n <= 0 || n > 100) {
        cout << "Invalid array size.";
        return 0;
    }

    int arr[100];

    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> *(arr + i);
    }

    int maximum = *arr;

    for (int i = 1; i < n; i++) {
        if (*(arr + i) > maximum) {
            maximum = *(arr + i);
        }
    }

    cout << "Maximum element: " << maximum << endl;

    return 0;
}
