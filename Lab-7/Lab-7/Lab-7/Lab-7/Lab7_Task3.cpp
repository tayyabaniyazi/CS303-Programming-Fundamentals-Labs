#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> numbers = {50, 20, 40, 10, 30};
    int swaps = 0;

    for (int i = 0; i < numbers.size() - 1; i++) {
        for (int j = 0; j < numbers.size() - i - 1; j++) {

            if (numbers[j] > numbers[j + 1]) {
                int temp = numbers[j];
                numbers[j] = numbers[j + 1];
                numbers[j + 1] = temp;

                swaps++;
            }
        }
    }

    cout << "Sorted numbers: ";

    for (int num : numbers) {
        cout << num << " ";
    }

    cout << "\nTotal swaps: " << swaps;

    return 0;
}
