//
// Created by Ema Pandilova on 22/12/2026.
//
#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

// Kolokviumska zadaca so rekurzija
// За дадена низа од знаци со големина од максимум 100 знаци (се внесува од тастатура) да се пронајде и врати првата голема буква со помош на рекурзивна функција.
// Пронајдената буква да се испечати на екран. Доколку нема, функцијата потребно е да го врати знакот ‘\0’.

char findFirstCapital(char *str) {
    if (*str == '\0') {
        return '\0';
    } else {
        if (isupper(*str)) {
            return *str;
        } else {
            return findFirstCapital(str + 1);
        }
    }
}

int main() {
    char str[101];
    cin.getline(str, 101);
    cout << findFirstCapital(str) << endl;
}
