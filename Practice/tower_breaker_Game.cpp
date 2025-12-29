#include <iostream>
#include <vector>
#include <unordered_map>
#include <string>
using namespace std;

// Represent the game state as a vector of tower heights
// We'll use memoization to avoid recomputing states

// Key for memo map
string encodeState(const vector<int> &towers)
{
    string s;
    for (int h : towers)
    {
        s += to_string(h) + ",";
    }
    return s;
}

// Returns true if current player can force a win from this state
bool canWin(vector<int> &towers, unordered_map<string, bool> &memo)
{
    string stateKey = encodeState(towers);
    if (memo.find(stateKey) != memo.end())
    {
        return memo[stateKey];
    }

    // Try all moves
    for (int i = 0; i < (int)towers.size(); i++)
    {
        int h = towers[i];
        if (h == 1)
            continue; // no move possible on this tower

        // Try all divisors h' of h, where 1 <= h' < h and h % h' == 0
        for (int newH = 1; newH < h; newH++)
        {
            if (h % newH == 0)
            {
                // Make move
                towers[i] = newH;

                // If opponent cannot win from this new state, current player wins
                if (!canWin(towers, memo))
                {
                    towers[i] = h; // undo move
                    return memo[stateKey] = true;
                }

                // Undo move
                towers[i] = h;
            }
        }
    }

    // No winning move found for current player
    return memo[stateKey] = false;
}

int main()
{
    int n, m;
    cin >> n >> m;

    vector<int> towers(n, m);
    unordered_map<string, bool> memo;

    bool player1Wins = canWin(towers, memo);

    cout << (player1Wins ? 1 : 2) << endl;

    return 0;
}
