//
// Created by Ema Pandilova on 10/12/2026.
//
#include <iostream>
using namespace std;

// Да се напише програма која за дадена низа од цели броеви (која што се внесува од тастатура)
// ќе го отпечати збирот на елементи од низата. Програмата треба да содржи рекурзивна функција за наоѓање на збирот на елементите во дадена низа.

int sumOfElements(int array[], int n) {
    int sum = 0;
    while (n != 0) {
        sum += array[n];
        n--;
    }
    sum += array[0];
    return sum;
}

int sumOfElementsRecursive(int array[], int n) {
    if (n == 0) {
        return array[0];
    } else {
        return array[n] + sumOfElementsRecursive(array, n - 1);
    }
}

int sumOfElementsRecursive2(int array[], int n, int i) {
    if (i == n) {
        return 0;
    } else {
        return array[i] + sumOfElementsRecursive2(array, n, i + 1);
    }
}

int main() {
    int array[100], n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> array[i];
    }
    cout << sumOfElements(array, n);
    cout << sumOfElementsRecursive(array, n - 1);
    cout << sumOfElementsRecursive2(array, n - 1, 0);
}
