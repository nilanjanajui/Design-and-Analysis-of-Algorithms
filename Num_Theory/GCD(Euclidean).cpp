#include <iostream>
using namespace std;

// Function to compute GCD using Euclidean algorithm
long long gcd(long long a, long long b) {
    long long r; // remainder
    while (b != 0) {
        r = a % b; // compute remainder
        a = b;     // assign old b to a
        b = r;     // remainder becomes new b
    }
    return a;      // last non-zero a is GCD
}

int main() {
    long long a, b;
    cin >> a >> b;

    cout << gcd(a, b) << endl;

    return 0;
}
