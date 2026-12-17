//
// Created by Ema Pandilova on 10/12/2026.
//
#include <iostream>
using namespace std;
//NZD

int NZD(int m, int n) {
    if (n == 0) {
        return m;
    } else {
        return NZD(n, m % n);
    }
}

int main() {
    int n, array[100];
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> array[i];
    }
    int nzd = NZD(array[0], array[1]);
    for (int i = 2; i < n; i++) {
        nzd = NZD(nzd, array[i]);
    }
    cout << nzd << endl;
}
