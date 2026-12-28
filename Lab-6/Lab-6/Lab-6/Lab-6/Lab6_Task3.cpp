#include <iostream>
#include <chrono>
using namespace std;
using namespace chrono;

long long recursiveFib(int n) {
if (n <= 1)
return n;

return recursiveFib(n - 1) +
       recursiveFib(n - 2);

}

long long iterativeFib(int n) {
if (n <= 1)
return n;

long long a = 0, b = 1, c;

for (int i = 2; i <= n; i++) {
    c = a + b;
    a = b;
    b = c;
}

return b;

}

int main() {
int n = 40;

auto start1 = high_resolution_clock::now();
long long result1 = recursiveFib(n);
auto end1 = high_resolution_clock::now();

auto start2 = high_resolution_clock::now();
long long result2 = iterativeFib(n);
auto end2 = high_resolution_clock::now();

auto time1 = duration_cast<microseconds>(
    end1 - start1).count();

auto time2 = duration_cast<microseconds>(
    end2 - start2).count();

cout << "Recursive Fibonacci: " << result1 << endl;
cout << "Iterative Fibonacci: " << result2 << endl;

cout << "Recursive Time: " << time1
     << " microseconds" << endl;

cout << "Iterative Time: " << time2
     << " microseconds" << endl;

return 0;

}.
