#include <bits/stdc++.h>
using namespace std;

// Function to check if a number is prime
bool is_prime(long long n) {
    if (n <= 1) return false;
    if (n <= 3) return true;
    if (n % 2 == 0 || n % 3 == 0) return false;
    for (long long i = 5; i * i <= n; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0) return false;
    }
    return true;
}

// Modular exponentiation: computes (base^exponent) % mod
long long mod_pow(long long base, long long exponent, long long mod) {
    long long result = 1;
    base %= mod;
    while (exponent > 0) {
        if (exponent % 2 == 1) {
            result = (result * base) % mod;
        }
        base = (base * base) % mod;
        exponent /= 2;
    }
    return result;
}

int main() {
    long long a, p;
    cin >> a >> p;

    // Check if p is prime
    if (!is_prime(p)) {
        cout << "Error: p is not prime. Fermat's theorem cannot be applied.\n";
        return 0;
    }

    // Apply Fermat's Little Theorem
    long long ans = mod_pow(a, p - 1, p);
    cout << ans << endl;

    return 0;
}
