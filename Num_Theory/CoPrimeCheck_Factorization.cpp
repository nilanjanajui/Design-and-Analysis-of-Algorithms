// 37. Coprime Check using Factorization

// Two numbers a and b are coprime if they share no common prime factors. Determine if they are coprime.

// Input: Two integers a, b.
// Output: "YES" if coprime, "NO" otherwise.

// Example

// Input:
// 14 25

// Output:
// YES


#include <iostream>
#include <cmath>
using namespace std;

bool areCoprime(long long a, long long b) {
    long long n = min(a, b);

    // Check factor 2
    if (a % 2 == 0 && b % 2 == 0) return false;
    while (n % 2 == 0) n /= 2;

    // Check odd factors
    for (long long i = 3; i * i <= n; i += 2) {
        if (a % i == 0 && b % i == 0) return false;
        while (n % i == 0) n /= i;
    }

    // If remaining n > 1, check if it divides both
    if (n > 1 && a % n == 0 && b % n == 0) return false;

    return true;
}

int main() {
    long long a, b;
    cin >> a >> b;

    if (areCoprime(a, b))
        cout << "YES" << endl;
    else
        cout << "NO" << endl;

    return 0;
}
