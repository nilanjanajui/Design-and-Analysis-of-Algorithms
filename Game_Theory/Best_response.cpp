// Two competing ride-sharing companies — ZoomCar and GoWheels — are deciding their daily operation mode.
// Each company can choose between:
// Peak Mode (P) — operate during peak hours for higher fares but more fuel cost.
// Normal Mode (N) — operate during regular hours for steady income.
// Their profits depend on both their choices due to shared demand and congestion.
// Problem
// Given the 2×2 payoff matrix, determine:
// Each player’s best response to every strategy of the opponent


#include <iostream>
#include <string>
using namespace std;

int main() {
    int a[2][2], b[2][2];  // a = ZoomCar payoffs, b = GoWheels payoffs

    // Input the 4 payoff pairs
    // Order: (P,P), (P,N), (N,P), (N,N)

    cout << "Enter the payoff matrix:" << endl;

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            cin >> a[i][j] >> b[i][j];
        }
    }

    string strat[2] = {"P", "N"};

    // --- ZoomCar's Best Response ---
    string zoom_best[2]; // [0] = if GoWheels plays P, [1] = if GoWheels plays N
    for (int j = 0; j < 2; j++) {
        if (a[0][j] >= a[1][j])
            zoom_best[j] = "P";
        else
            zoom_best[j] = "N";
    }

    // --- GoWheels' Best Response ---
    string go_best[2]; // [0] = if ZoomCar plays P, [1] = if ZoomCar plays N
    for (int i = 0; i < 2; i++) {
        if (b[i][0] >= b[i][1])
            go_best[i] = "P";
        else
            go_best[i] = "N";
    }

    cout << "ZoomCar_best_if_GoWheels_P = " << zoom_best[0] << endl;
    cout << "ZoomCar_best_if_GoWheels_N = " << zoom_best[1] << endl;
    cout << "GoWheels_best_if_ZoomCar_P = " << go_best[0] << endl;
    cout << "GoWheels_best_if_ZoomCar_N = " << go_best[1] << endl;

    return 0;
}
