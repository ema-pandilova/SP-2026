//
// Created by ema on 23.11.26.
//
#include <iostream>
using namespace std;

// Да се напише програма која ќе провери дали дадена низа од n елементи која се чита од
// стандарден влез е строго растечка, строго опаѓачка или ниту строго растечка ниту строго опаѓачка.
// Резултатот да се испечати на екран.

int main() {
    int array[100];
    int size;
    cin >> size;
    for (int i = 0; i < size; i++) {
        cin >> array[i];
    }

    bool rasteckaFlag = true;
    bool opagjackaFlag = true;

    for (int i = 0; i < size - 1; i++) {
        if (array[i] < array[i + 1]) {
            opagjackaFlag = false;
        } else if (array[i] > array[i + 1]) {
            rasteckaFlag = false;
        } else {
            rasteckaFlag = opagjackaFlag = false;
        }
    }

    if (rasteckaFlag) {
        cout << "Rastecka" << endl;
    } else if (opagjackaFlag) {
        cout << "Opagjacka" << endl;
    } else {
        cout << "Nitu rastecka nitu opagjacka niza" << endl;
    }
}
