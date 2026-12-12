//
// Created by Ema Pandilova on 10/12/2026.
//

#include <iostream>
using namespace std;
// Пример за рекурзивна функција:

int factorialRecursive(int n) {
    if (n == 1) {
        return 1;
    } else {
        return n * factorialRecursive(n - 1);
    }
}

int main() {
    int n;
    cin >> n;
    cout << factorialRecursive(n) << endl;
}
