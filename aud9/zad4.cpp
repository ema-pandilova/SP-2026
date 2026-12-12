//
// Created by Ema Pandilova on 30/11/2026.
//
#include <iostream>
using namespace std;

// Да се напише програма која за квадратна матрица внесена од тастатура ќе испечати
// на екран дали таа е симетрична во однос на главната дијагонала.

int main() {
    int matrix[100][100];
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> matrix[i][j];
        }
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (matrix[i][j] != matrix[j][i]) {
                cout << "ASYMMETRIC" << endl;
                return 0;
            }
        }
    }

    // for (int i=1; i<n; i++) {
    //     for (int j=0; j<i; j++) {
    //         if (matrix[i][j]!=matrix[j][i]) {
    //             cout << "ASYMMETRIC" <<endl;
    //             return 0;
    //         }
    //     }
    // }
    cout << "SYMMETRIC" << endl;
}
