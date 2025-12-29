#include <bits/stdc++.h>
using namespace std;

// Extended Euclidean Algorithm
long long extended_gcd(long long a, long long b, long long &s, long long &t) {
    if (b == 0) {
        s = 1;
        t = 0;
        return a;
    }
    long long s1, t1;
    long long gcd = extended_gcd(b, a % b, s1, t1);
    s = t1;
    t = s1 - (a / b) * t1;
    return gcd;
}

int main() {
    long long a, b, m;
    cin >> a >> b >> m;

    long long s, t;
    long long gcd = extended_gcd(a, m, s, t);

    // Check if solution exists
    if (b % gcd != 0) {
        cout << -1 << endl;
        return 0;
    }

    // Reduce a, b, m by gcd
    a /= gcd;
    b /= gcd;
    m /= gcd;

    // Use s as modular inverse of a modulo m
    long long inverse = ((s % m + m) % m);
    long long x0 = (b * inverse) % m;

    cout << x0 << endl; // smallest non-negative solution
    return 0;
}
