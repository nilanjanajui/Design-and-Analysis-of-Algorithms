#include <iostream>
#include <map>
#include <cmath>
using namespace std;

// Function to factorize n and store prime powers in map
void primeFactorization(long long n, map<long long, int> &factors) {
    // Factor out 2
    while (n % 2 == 0) {
        factors[2]++;
        n /= 2;
    }

    // Factor odd numbers
    for (long long i = 3; i * i <= n; i += 2) {
        while (n % i == 0) {
            factors[i]++;
            n /= i;
        }
    }

    // Remaining n > 1 is prime
    if (n > 1) factors[n]++;
}

long long computeLCM(long long a, long long b) {
    map<long long, int> fa, fb;
    primeFactorization(a, fa);
    primeFactorization(b, fb);

    long long lcm = 1;
    // Take union of primes
    for (auto &p : fa) {
        int expA = p.second;
        int expB = fb[p.first];        // 0 if prime not in b
        int maxExp = max(expA, expB);
        for (int i = 0; i < maxExp; i++) lcm *= p.first;
    }
    // Include primes only in b
    for (auto &p : fb) {
        if (fa.find(p.first) == fa.end()) {
            for (int i = 0; i < p.second; i++) lcm *= p.first;
        }
    }
    return lcm;
}

int main() {
    long long a, b;
    cin >> a >> b;

    cout << computeLCM(a, b) << endl;

    return 0;
}
