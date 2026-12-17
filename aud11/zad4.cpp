//
// Created by Ema Pandilova on 13/12/2026.
//
#include <iostream>
using namespace std;

// Да се напишат фунција за сортирање на низа со помош на методот за сортирање - Метод на меурче (Bubble sort)
// Да се напишат функции за внесување и печатење на елементите на една низа и да се напише главна програма во која се тестира методот

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void bubbleSort(int *array, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (array[j] > array[j + 1]) {
                swap(&array[j], &array[j + 1]);
            }
        }
    }
}

int main() {
    int array[100];
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> *(array + i);
    }
    bubbleSort(array, n);
    for (int i = 0; i < n; i++) {
        cout << *(array + i) << " ";
    }
}
