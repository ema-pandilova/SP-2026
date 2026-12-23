//
// Created by Ema Pandilova on 22/12/2026.
//
#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

// Да се напише функција која ќе проверува дали дадена текстуална низа е палиндром.

#include <iostream>
#include <cstring>
using namespace std;

bool isPalindrome(char str[]) {
    int n = strlen(str);

    for (int i = 0; i < n / 2; i++) {
        if (str[i] != str[n - i - 1]) {
            return false;
        }
    }

    return true;
}

bool isPalindromeR(char str[], int start, int end) {
    if (start >= end) {
        return true;
    } else {
        if (str[start] != str[end]) {
            return false;
        } else {
            return isPalindromeR(str, start + 1, end - 1);
        }
    }
}

int main() {
    char str[100];
    cin.getline(str, 100);
    int n = strlen(str);
    if (isPalindromeR(str, 0, n - 1)) {
        cout << "Palindrome" << endl;
    } else {
        cout << "Not Palindrome" << endl;
    }
}
