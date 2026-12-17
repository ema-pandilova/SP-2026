//
// Created by Ema Pandilova on 10/12/2026.
//

#include <iostream>
using namespace std;

// Да се напише програма што ќе ја испишува вредноста на n-тиот член на низата дефинирана со:
//   x[n] = (n - 1) * x[n - 1] / n + x[n - 2] / n

double functionX(int n) {
    if (n == 1 || n == 2) {
        return n;
    } else {
        return (n - 1.0) / n * functionX(n - 1) + functionX(n - 2) *1.0/ n;
    }
}

int main() {
    int n;
    cin >> n;
    cout << functionX(n) << endl;
}
