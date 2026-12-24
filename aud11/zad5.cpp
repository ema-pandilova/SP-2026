//
// Created by Ema Pandilova on 13/12/2026.
//
#include <iostream>
using namespace std;

// Да се напишат следните функции за пребарување во низа: • Линеарно пребарување • Бинарно пребарување
// Потоа да се напише главна програма во која ќе се пополнува низа со броевите од 1 до 1 000 000,
// а потоа се генерира случаен број во овој опсег чија што позиција треба да се пронајде со повикување на двете функции за пребарување.

int linearSearch(int array[], int n, int key) {
    for (int i = 0; i < n; i++) {
        if (array[i] == key) { //if(*(array+i) == key)
            return i;
        }
    }
    return -1;
}

int binarySearch(int array[], int n, int key) {
    int start = 0;
    int end = n-1;
    while (start <= end) {
        int mid = (start+end)/2;
        if (array[mid] == key) {
            return mid;
        }
        else if (array[mid] > key) {
            start = 0;
            end = mid -1;
        }
        else {
            start = mid+1;
            end = n-1;
        }
    }
    return -1;
}
int binarySearchRecursive(int *array, int n, int key, int start, int end) {
    if (start > end) {
        return -1;
    }
    else {
        int mid = (start+end)/2;
        if (*(array+mid) == key) {
            return mid;
        }
        else if (*(array+mid) > key) {
            return binarySearchRecursive(array,n,key,start, mid-1);
        }
        else {
            return binarySearchRecursive(array,n,key,mid+1, end);
        }
    }
}
int main() {
    int array[100];
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> array[i];
    }
    int key;
    cin >> key;
    // cout << linearSearch(array, n, key) << endl;
    cout << binarySearchRecursive(array,n, key, 0, n-1) << endl;
}