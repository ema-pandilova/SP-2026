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
