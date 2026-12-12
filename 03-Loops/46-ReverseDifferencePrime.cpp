/*
Write a program that takes two positive integers as input and performs the following operations:

1. Reverse the digits of both integers.
2. Find the absolute difference between the two reversed numbers.
3. Check whether the absolute difference is a prime number.

Print `Prime` if the difference is a prime number; otherwise, print `Not Prime`.

Sample 1 — Input: 12 4 ⇒ Output: Prime

Sample 2 — Input: 13 22 ⇒ Output: Not Prime
*/

#include <iostream>
using namespace std;

int main() {
    int a, b, rev1 = 0, rev2 = 0;
    cin >> a >> b;

    while (a > 0) {
        rev1 = (a % 10) + (rev1 * 10);
        a = a / 10;
    }

    while (b > 0) {
        rev2 = (b % 10) + (rev2 * 10);
        b = b / 10;
    }

    if (rev2 > rev1) {
        int temp = rev1;
        rev1 = rev2;
        rev2 = temp;
    }

    int c = rev1 - rev2;
    int count = 0;

    for (int i = 1; i * i <= c; i++) {
        if (c % i == 0) {
            count++;
            if (i != c / i) {
                count++;
            }
        }
    }

    if (count == 2) cout << "Prime";
    else cout << "Not Prime";

    return 0;
}
