//
// Created by Ema Pandilova on 23/12/2026.
//
#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

int findDifference(int matrix[100][100], int m, int j) {
    int min = matrix[0][j];
    int max = matrix[0][j];

    for (int i = 1; i < m; i++) {
        if (matrix[i][j] < min) {
            min = matrix[i][j];
        }
        if (matrix[i][j] > max) {
            max = matrix[i][j];
        }
    }
    return max - min;
}

int main() {
    int mat[100][100];
    int m, n;
    cin >> m >> n;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cin >> mat[i][j];
        }
    }
    int maxIndex;
    int maxDiff = -1;
    for (int j = 0; j < n; j++) {
        int diff = findDifference(mat, m, j);
        cout << diff << endl;
        if (maxDiff <= diff) {
            maxDiff = diff;
            maxIndex = j;
        }
    }
    cout << maxIndex << endl;
}
