//
// Created by Ema Pandilova on 22/12/2026.
//
#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

// Да се напише функција што ќе ја одредува должината на една текстуална низа.
// Да се даде итеративно и рекурзивно решение

int countCharacters(char str[]) {
    int counter = 0;
    while (*str != '\0') {
        counter++;
        str++;
    }
    return counter;
}

int countCharactersRecursive(char *str) {
    if (*str == '\0') {
        return 0;
    } else {
        return 1 + countCharactersRecursive(str + 1);
    }
}

int main() {
    char str[100];
    cin.getline(str, 100);
    cout << countCharacters(str) << endl;
}
