/*
Write a program that takes two positive integers as input and prints all the prime numbers that lie strictly between them.
Sample 1 — Input: 10 20 ⇒ Output: 11 13 17 19
Sample 2 — Input: 20 30 ⇒ Output: 23 29
*/

#include<iostream>
using namespace std;

int main() {
    int a, b;

    cout << "Enter two positive integers: ";
    cin >> a >> b;

    for(int i = a + 1; i < b; i++) {
        int count = 0;

        for(int j = 1; j <= i; j++) {
            if(i % j == 0) {
                count++;
            }
        }

        if(count == 2) {
            cout << i << " ";
        }
    }

    return 0;
}
