//
// Created by Ema Pandilova on 10/12/2026.
//

#include <iostream>
using namespace std;

// За даден број n, да се напише рекурзивна функција која ќе ги изброи појавувањата на цифрата 8.
// Притоа, доколку до некоја цифра 8 има уште една цифра 8 веднаш лево од неа, нејзиното појавување се брои двојно.

int countEights(int n) {
    if (n == 0) {
        return 0;
    } else {
        int lastDigit = n % 10;
        int secondLastDigit = n / 10 % 10;
        if (lastDigit == 8) {
            if (secondLastDigit == 8) {
                return 2 + countEights(n / 10);
            }
            else {
                return 1 + countEights(n / 10);
            }
        } else {
            return 0 + countEights(n / 10);
        }
    }
}

int main() {
    int n;
    cin >> n;
    cout << countEights(n) << endl;
}
