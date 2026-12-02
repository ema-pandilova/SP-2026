//
// Created by ema on 23.11.26.
//
#include <iostream>
using namespace std;

// Да се напише програма за ротирање на елементите на една низа за m местa во десно. На крај, да се испечати на екран ротираната низа.
// Елементите од низата и бројот на ротирања се читаат од стандарден влез.


int main() {
    int array[100], temp[100];
    int size, k;
    cin >> size;
    for (int i = 0; i < size; i++) {
        cin >> array[i];
    }
    cin >> k;
    // gi zachuvuvame poslednite k elementi i gi smestuvame vo temp
    for (int i = 0; i < k; i++) {
        temp[i] = array[size - k + i];
    }

    // gi transformirame elementite posle prvite k elementi
    for (int i = size - 1; i >= k; i--) {
        array[i] = array[i - k];
    }

    // gi vmetnuvame poslednite k elementi na pochetok na nizata
    for (int i = 0; i < k; i++) {
        array[i] = temp[i];
    }

    for (int i = 0; i < size; i++) {
        cout << array[i] << " ";
    }


    // for (int i=0; i<k; i++) {
    //     int last = array[size-1];
    //     for (int i=size-1; i>=1; i--) {
    //         array[i] = array[i-1];
    //     }
    //     array[0] = last;
    // }
}
