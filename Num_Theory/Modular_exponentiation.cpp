#include <iostream>
using namespace std;

// Modular exponentiation: computes (base^exp) % mod efficiently
long long mod_pow(long long base, long long exp, long long mod) {
    long long result = 1;
    base = base % mod;  // reduce base modulo mod

    while (exp > 0) {
        if (exp % 2 == 1) {
            result = (result * base) % mod;  // multiply when exp is odd
        }
        base = (base * base) % mod;  // square the base
        exp /= 2;                    // divide exponent by 2
    }

    return result;
}

int main() {
    long long a, b, m;
    cin >> a >> b >> m; // Input: a, b, m
    cout << mod_pow(a, b, m) << endl; // Output: (a^b) % m
    return 0;
}
