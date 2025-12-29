#include <iostream>
using namespace std;

// Extended Euclidean Algorithm
// Returns gcd(a, b) and finds s, t such that gcd(a,b) = s*a + t*b
long long extendedGCD(long long a, long long b, long long &s, long long &t) {
    if (b == 0) {
        s = 1;
        t = 0;
        return a;
    }
    long long s1, t1;
    long long gcd = extendedGCD(b, a % b, s1, t1);
    s = t1;
    t = s1 - (a / b) * t1;
    return gcd;
}

int main() {
    long long a, b;
    cin >> a >> b;

    long long s, t;
    long long g = extendedGCD(a, b, s, t);

    cout << g << " " << s << " " << t << endl;

    return 0;
}
