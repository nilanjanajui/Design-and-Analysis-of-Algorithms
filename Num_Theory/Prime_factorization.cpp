#include <iostream>
#include <cmath>
using namespace std;

int main() {
    long long n;
    cin >> n;

    // Factor out 2 first
    while (n % 2 == 0) {
        cout << 2 << " ";
        n /= 2;
    }

    // Factor out odd numbers from 3 to sqrt(n)
    for (long long i = 3; i * i <= n; i += 2) {
        while (n % i == 0) {
            cout << i << " ";
            n /= i;
        }
    }

    // If remaining n is a prime number > 2
    if (n > 1) {
        cout << n;
    }

    cout << endl;
    return 0;
}
