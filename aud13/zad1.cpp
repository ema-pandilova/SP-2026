//
// Created by Ema Pandilova on 23/12/2026.
//
#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

bool hasEvenDigits(int n) {
    if (n < 10) {
        return (n % 2 == 0);
    } else {
        if ((n % 10) % 2 != 0) {
            return false;
        }
        return hasEvenDigits(n / 10);
    }
}

int main() {
    int a[100];
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    int last = -1;
    int first = -1;
    for (int i = n - 1; i >= 0; i--) {
        if (hasEvenDigits(a[i])) {
            if (last == -1) {
                last = i + 1;
            }
            first = i + 1;
            cout << a[i] << " ";
        }
    }
    if (first == -1) {
        cout << "None" << endl;
    } else {
        cout << endl;
        cout << first << "," << last << endl;
    }
}
