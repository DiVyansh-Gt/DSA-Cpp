/*
Write a program to check if a given number is a Palindrome. A palindrome number
reads the same forwards and backwards.
Sample 1 — Input: 121 ⇒ Output: Palindrome
Sample 2 — Input: 145 ⇒ Output: Not a Palindrome
*/

#include<iostream>
using namespace std;

int main() {
    int n, original, rev = 0;

    cout << "Enter a number: ";
    cin >> n;

    original = n;

    while(n > 0) {
        int digit = n % 10;
        rev = rev * 10 + digit;
        n = n / 10;
    }

    if(original == rev) {
        cout << "Palindrome";
    }
    else {
        cout << "Not a Palindrome";
    }

    return 0;
}
