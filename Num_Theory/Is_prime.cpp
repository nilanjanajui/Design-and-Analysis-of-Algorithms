#include <iostream>
#include <cmath>
using namespace std;

bool isPrime(long long n) {
    if (n <= 1) return false;        // 1 or less not prime
    if (n == 2) return true;         // 2 is prime
    if (n % 2 == 0) return false;    // even numbers >2 not prime

    for (long long i = 3; i * i <= n; i += 2) {
        if (n % i == 0) return false;
    }

    return true;
}

int main() {
    long long n;
    cin >> n;

    if (isPrime(n))
        cout << "YES" << endl;
    else
        cout << "NO" << endl;

    return 0;
}
