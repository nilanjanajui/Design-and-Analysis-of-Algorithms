// Powerful Number Check

// A number is called powerful if every prime factor appears with exponent ≥ 2 (e.g., 36 = 2² × 3² is powerful).
// Check whether n is a powerful number.

// Input: Integer n.
// Output: "YES" if powerful, "NO" otherwise.

// Example

// Input:
// 72

// Output:
// YES


#include <iostream>
#include <cmath>
using namespace std;

bool isPowerful(long long n) {
    // Check factor 2
    int count = 0;
    while (n % 2 == 0) {
        count++;
        n /= 2;
    }
    if (count == 1) return false; // exponent < 2

    // Check odd factors
    for (long long i = 3; i * i <= n; i += 2) {
        count = 0;
        while (n % i == 0) {
            count++;
            n /= i;
        }
        if (count == 1) return false; // exponent < 2
    }

    // Remaining n > 1 is a prime factor
    if (n > 1) return false;

    return true;
}

int main() {
    long long n;
    cin >> n;

    if (isPowerful(n))
        cout << "YES" << endl;
    else
        cout << "NO" << endl;

    return 0;
}
