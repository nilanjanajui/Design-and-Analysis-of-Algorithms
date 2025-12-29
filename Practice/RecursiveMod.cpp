#include <iostream>
#include <vector>
using namespace std;

const int MOD = 1337;

// This function does: (a^b) % MOD
int modPower(int a, int b)
{
    int result = 1;
    a %= MOD;
    for (int i = 0; i < b; i++)
    {
        result = (result * a) % MOD;
    }
    return result;
}

// Main function to solve a^b % 1337
int superPow(int a, vector<int> &b)
{
    int result = 1;
    for (int digit : b)
    {
        // result = (result^10 * a^digit) % 1337
        result = modPower(result, 10) * modPower(a, digit) % MOD;
    }
    return result;
}

int main()
{
    int a;
    cout << "Enter base a: ";
    cin >> a;

    int len;
    cout << "Enter number of digits in exponent: ";
    cin >> len;

    vector<int> b(len);
    cout << "Enter digits of exponent (space separated): ";
    for (int i = 0; i < len; i++)
    {
        cin >> b[i];
    }

    int answer = superPow(a, b);
    cout << "Result = " << answer << endl;
    return 0;
}
