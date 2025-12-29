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

long long minimal_additions(long long k, long long m) {
    long long d = gcd(k, m);
    return m / d;  // smallest positive x
}

int main() {
    long long k, m;
    cout << "Enter k and m: ";
    cin >> k >> m;

    cout << minimal_additions(k, m) << endl;

    return 0;
}
