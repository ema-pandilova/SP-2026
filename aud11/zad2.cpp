//
// Created by Ema Pandilova on 13/12/2026.
//
#include <iostream>
using namespace std;

//  Замена со покажувачи (Swap with pointers)

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int a, b;
    cin >> a >> b;
    swap(a, b);
    cout << a << " " << b << endl;
}
