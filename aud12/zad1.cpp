//
// Created by Ema Pandilova on 22/12/2026.
//
#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

// Да се напише функција што ќе одредува колку пати даден знак се наоѓа во даден стринг. Знакот за споредување и стрингот се внесуваат од тастатура.

int countOccurrences(char str[], int c) {
    int counter = 0;
    while (*str != '\0') {
        if (*str == c) {
            counter++;
        }
        str++;
    }
    return counter;
}

int countOccurrences2(char str[], int c) {
    int counter = 0;
    for (int i = 0; i < strlen(str); i++) {
        if (str[i] == c) {
            counter++;
        }
    }
    return counter;
}

int countOccurrences3(char str[], int c) {
    if (*str == '\0') {
        return 0;
    } else {
        if (*str == c) {
            return 1 + countOccurrences3(str + 1, c);
        } else {
            return countOccurrences3(str + 1, c);
        }
    }
}

int countOccurrences4(char str[], int c, int counter) {
    if (*str == '\0') {
        return counter;
    } else {
        if (*str == c) {
            return countOccurrences4(str + 1, c, counter + 1);
        } else {
            return countOccurrences4(str + 1, c, counter);
        }
    }
}

int main() {
    char str[100];
    cin.getline(str, 100);
    char c;
    cin >> c;
    cout << countOccurrences4(str, c, 0) << endl;
}
