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

// Function to compute modular inverse
long long mod_inverse(long long a, long long m) {
    long long s, t;
    long long g = extended_gcd(a, m, s, t);
    if (g != 1) {
        cout << "Modular inverse does not exist\n";
        return -1;
    }
    return (s % m + m) % m; // make it positive
}

int main() {
    long long a, m;
    cout << "Enter a and m: ";
    cin >> a >> m;

    long long inverse = mod_inverse(a, m);
    if (inverse != -1)
        cout << "Modular inverse = " << inverse << endl;

    return 0;
}
