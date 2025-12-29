#include <iostream>
using namespace std;

// Extended Euclidean Algorithm using s and t
long long extended_gcd(long long a, long long b, long long &s, long long &t) {
    if (b == 0) {
        s = 1;
        t = 0;
        return a;
    }
    long long s1, t1;
    long long g = extended_gcd(b, a % b, s1, t1);
    s = t1;
    t = s1 - (a / b) * t1;
    return g;
}

// Compute modular inverse of a modulo m
long long mod_inverse(long long a, long long m) {
    long long s, t;
    long long g = extended_gcd(a, m, s, t);
    if (g != 1) return -1; // inverse doesn't exist
    return (s % m + m) % m;
}

int main() {
    long long a1, m1, a2, m2;
    cin >> a1 >> m1 >> a2 >> m2;

    long long diff = (a2 - a1 + m2) % m2;  // ensure non-negative
    long long inv = mod_inverse(m1, m2);   // inverse of m1 modulo m2

    long long k = (diff * inv) % m2;       // solve k*m1 ≡ (a2-a1) mod m2
    long long x = a1 + k * m1;             // final solution

    cout << x << endl;

    return 0;
}
