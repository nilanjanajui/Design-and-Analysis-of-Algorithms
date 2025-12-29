#include <iostream>
using namespace std;

int main() {
    long long n, d;
    cin >> n >> d;

    if (n % d == 0)
        cout << "DIVISIBLE" << endl;
    else
        cout << "NOT DIVISIBLE" << endl;

    return 0;
}
