#include <iostream>
#include <cmath>
using namespace std;

int main() {
    long long n;
    cin >> n;

    long long largest = 0;

    // Factor out 2
    while (n % 2 == 0) {
        largest = 2;
        n /= 2;
    }

    // Factor out odd numbers
    for (long long i = 3; i * i <= n; i += 2) {
        while (n % i == 0) {
            largest = i;
            n /= i;
        }
    }

    // If remaining n is prime and larger than previous factors
    if (n > 2) {
        largest = n;
    }

    cout << largest << endl;

    return 0;
}
