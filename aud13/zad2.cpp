//
// Created by Ema Pandilova on 23/12/2026.
//
#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

#include <iostream>
#include <cstring>
using namespace std;

// Од тастатура се внесува цел број N (N <= 100), а потоа се внесуваат N текстуални низи (реченици), секоја во нов ред и со максимална должина од 100 знаци.
// Низите се составени од букви, цифри и специјални знаци. Да се напише програма којашто секоја низа ќе ја:
//
// Трансформира така што од низата ќе ги исфрли сите букви (и мали и големи) кои се наоѓаат во првиот ред букви на тастатурата "qwertyuiop", а секое празно место ќе го замени со знакот '.'.
// Трансформацијата на низата да се изведе со ФУНКЦИЈА, во спротивно нема да се доделат поени!
// Да се отпечати трансформираната влезна низа.
// For example:
//
// Input
// 1
// In Tech We Trust!
// Result
// n.ch..s!

void transformFunction(char str[]) {
    char letters[] = "qwertyuiopQWERTYUIOP";
    int j = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        if (strchr(letters, str[i]) == nullptr) {
            if (isspace(str[i])) {
                str[j] = '.';
            } else {
                str[j] = str[i];
            }
        }
        j++;
    }
    str[j] = '\0';
}

int main() {
    char str[101];
    int n;
    cin >> n;
    cin.ignore();
    for (int i = 0; i < n; i++) {
        cin.getline(str, 101);
        transformFunction(str);
        cout << str << endl;
    }
}
