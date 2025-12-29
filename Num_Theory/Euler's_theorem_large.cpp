#include <iostream>
using namespace std;

// Function to compute gcd
long long gcd(long long a, long long b) {
    while (b != 0) {
        long long temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

// Euler's Totient Function
long long phi(long long n) {
    long long result = n;
    for (long long i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            while (n % i == 0)
                n /= i;
            result -= result / i;
        }
    }
    if (n > 1) result -= result / n;
    return result;
}

// Modular exponentiation: (base^exponent) % mod
long long mod_pow(long long base, long long exponent, long long mod) {
    long long result = 1;
    base %= mod;
    while (exponent > 0) {
        if (exponent % 2 == 1)
            result = (result * base) % mod;
        base = (base * base) % mod;
        exponent /= 2;
    }
    return result;
}

// Generalized function to compute a^n mod m
long long compute_modular_power(long long a, long long n, long long m) {
    if (gcd(a, m) == 1) {
        // Apply Euler's theorem
        long long euler_phi = phi(m);
        n %= euler_phi;  // reduce exponent modulo φ(m)
    }
    // Compute a^n mod m
    return mod_pow(a, n, m);
}

int main() {
    long long a, n, m;
    cout << "Enter a, n, m: ";
    cin >> a >> n >> m;

    long long result = compute_modular_power(a, n, m);
    cout << result << endl;

    return 0;
}
