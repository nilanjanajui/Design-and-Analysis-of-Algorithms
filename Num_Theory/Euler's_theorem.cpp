#include <bits/stdc++.h>
using namespace std;

// Euler's Totient Function
long long phi(long long n) {
    long long result = n;
    for (long long i = 2; i*i <= n; i++) {
        if (n % i == 0) {
            while (n % i == 0)
                n /= i;
            result -= result / i;
        }
    }
    if (n > 1) result -= result / n;
    return result;
}

// Modular exponentiation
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

int main() {
    long long a, n;
    cin >> a >> n;

    if (__gcd(a, n) != 1) {
        cout << "Error: gcd(a,n) != 1, Euler's theorem not applicable.\n";
        return 0;
    }

    long long euler_phi = phi(n);
    long long ans = mod_pow(a, euler_phi, n);
    cout << ans << endl;

    return 0;
}
