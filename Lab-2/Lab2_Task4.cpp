#include <iostream>
#include <climits>
using namespace std;

int main() {
    int maxValue = INT_MAX;

    cout << "Maximum Integer Value: " << maxValue << endl;

    cout << "Adding 1 to INT_MAX causes signed integer overflow." << endl;

    return 0;
}
