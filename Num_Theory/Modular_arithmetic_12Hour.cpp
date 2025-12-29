// Modular Arithmetic Basics

// A clock shows hours a and you advance it by b hours. Find the resulting time in 12-hour format.

// Input: Two integers a and b.
// Output: Single integer (time on the clock).

// Example

// Input:
// 9 5

// Output:
// 2

#include <iostream>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;

    int result = (a + b) % 12;

    if (result == 0) 
        result = 12; // Adjust for 12-hour clock

    cout << result << endl;
    return 0;
}
