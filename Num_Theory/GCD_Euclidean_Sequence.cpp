#include <iostream>
using namespace std;

int main() {
    long long a, b;
    cin >> a >> b;

    // Make sure a >= b for clarity
    if (a < b) {
        swap(a, b);
    }

    long long r;
    while (b != 0) {
        r = a % b;
        cout << a << " = " << b << " * " << (a / b) << " + " << r << endl;
        a = b;
        b = r;
    }

    cout << "gcd = " << a << endl;
    return 0;
}
