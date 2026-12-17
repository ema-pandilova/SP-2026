//
// Created by Ema Pandilova on 10/12/2026.
//
#include <iostream>
using namespace std;

// Да се напише програма која за дадена низа од цели броеви (која што се внесува од тастатура)
// ќе го отпечати збирот на елементи од низата. Програмата треба да содржи рекурзивна функција за наоѓање на збирот на елементите во дадена низа.

int findMaxArray(int array[], int n, int i, int currentMax) {
    if (i == n) {
        return currentMax;
    } else {
        if (array[i] > currentMax) {
            currentMax = array[i];
        }
        return findMaxArray(array, n, i + 1, currentMax);
    }
}

int main() {
    int n, array[100];
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> array[i];
    }
    cout << findMaxArray(array, n, 0, array[0]);
}
