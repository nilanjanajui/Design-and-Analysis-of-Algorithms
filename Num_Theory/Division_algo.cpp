#include <iostream>
using namespace std;

// This program calculates quotient and remainder using Division Algorithm
// Handles negative numbers correctly

int main() {

        cout << "Enter the values of a & b: " << endl;
        long long a, b;
        cin >> a >> b;

        long long q = a / b;      // Initial quotient
        long long r = a % b;      // Initial remainder

        // Adjust if remainder is negative to satisfy 0 <= r < |b|
        if (r < 0) {
            if (b > 0) {
                q -= 1;
                r += b;
            } else { // b < 0
                q += 1;
                r -= b;
            }
        }

        cout << q << " " << r << endl;

    return 0;
}
