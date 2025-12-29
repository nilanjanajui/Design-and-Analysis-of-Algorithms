#include <iostream>
using namespace std;

// Function to compute gcd of two numbers
int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    int count = 0;
    for (int i = 1; i <= n; i++) {
        if (gcd(i, n) == 1) {  // i is coprime with n
            count++;
        }
    }

    cout << "totient(" << n << ") = " << count << endl;
    return 0;
}
