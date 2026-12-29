#include <iostream>
using namespace std;

int main() {
    int *ptr = new int;

    *ptr = 50;

    cout << "Value: " << *ptr << endl;

    delete ptr;

    ptr = nullptr;

    if (ptr == nullptr) {
        cout << "Pointer is now null." << endl;
    }

    return 0;
}
