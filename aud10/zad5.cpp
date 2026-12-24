//
// Created by Ema Pandilova on 10/12/2026.
//

#include <iostream>
using namespace std;

// Да се напише рекурзивна функција која ќе го пресметува збирот на цифрите на еден број.

int sumOfDigits(int n) {
    if (n <= 0) {
        return 0;
    } else {
        return n % 10 + sumOfDigits(n / 10);
    }
}
int sumofDigits(int n) {
    int sum = 0;
    while (n>0) {
        sum=sum+n%10;
        n=n/10;
    }
    return sum;
}

int main() {
    int n;
    cin >> n;
    cout << sumOfDigits(n) << endl;
}
