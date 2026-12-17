//
// Created by Ema Pandilova on 13/12/2026.
//
#include <iostream>
using namespace std;

// Examples for pointers
// int main() {
//     int a;
//     cin >> a;
//     int *aPtr = &a;
//     int *bPtr = aPtr;
//     cout << *aPtr << endl;
//     cout << *bPtr << endl;
// }

int main() {
    int niza[100];
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> *(niza + i); //cin>>niza[i]
    }
    for (int i = 0; i < n; i++) {
        cout << *(niza + i) << " ";
    }
}
