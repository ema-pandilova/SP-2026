//
// Created by Ema Pandilova on 30/11/2026.
//
#include <iostream>
using namespace std;

// primer za vchituvanje i pechatenje na matrica

int main() {
    int m, n;
    int matrix[100][100];

    cin >> m >> n;

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cin >> matrix[i][j];
        }
    }

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
}
