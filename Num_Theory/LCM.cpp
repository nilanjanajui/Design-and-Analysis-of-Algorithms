#include <iostream>
using namespace std;

// Function to compute GCD
long long gcd(long long a, long long b) {
    long long r;
    while (b != 0) {
        r = a % b;
        a = b;
        b = r;
    }
    return a;
}

// Function to compute LCM using GCD
long long lcm(long long a, long long b) {
    return (a / gcd(a, b)) * b; // divide first to prevent overflow
}

int main() {
    long long a, b;
    cin >> a >> b;

    cout << lcm(a, b) << endl;

    return 0;
}
