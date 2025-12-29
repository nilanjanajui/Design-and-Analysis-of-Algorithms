#include <iostream>
using namespace std;

// Extended Euclidean Algorithm with backtracking printing
long long extended_gcd(long long a, long long b, long long &s, long long &t) {
    if (b == 0) {
        s = 1;
        t = 0;
        cout << "Base case reached: gcd(" << a << ", " << b << ") = " << a
             << " = (" << s << ")*" << a << " + (" << t << ")*" << b << "\n";
        return a;
    }

    long long s1, t1;
    long long gcd = extended_gcd(b, a % b, s1, t1);

    // Backtrack step
    s = t1;
    t = s1 - (a / b) * t1;

    cout << "Backtracking: gcd(" << a << ", " << b << ") = " << gcd
         << " = (" << s << ")*" << a << " + (" << t << ")*" << b << "\n";

    return gcd;
}

int main() {
    long long a, b;
    cin >> a >> b;

    long long s, t;
    long long gcd = extended_gcd(a, b, s, t);

    cout << "\nFinal Result: gcd(" << a << ", " << b << ") = " << gcd
            << " = (" << s << ")*" << a << " + (" << t << ")*" << b << "\n";

    return 0;
}
