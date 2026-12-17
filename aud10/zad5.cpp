//
// Created by Ema Pandilova on 10/12/2026.
//

#include <iostream>
using namespace std;

// Да се напише рекурзивна функција која ќе го пресметува збирот на цифрите на еден број.

int sumOfDigits(int n) {
    if (n < 10) {
        return n;
    } else {
        return n % 10 + sumOfDigits(n / 10);
    }
}

int main() {
    int n;
    cin >> n;
    cout << sumOfDigits(n) << endl;
}
