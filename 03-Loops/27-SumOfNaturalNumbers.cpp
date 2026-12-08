/*
Take a positive integer N as input and compute the sum of all natural numbers from 1
up to N using a loop.
Sample 1 — Input: 5 ⇒ Output: 15
Sample 2 — Input: 10 ⇒ Output: 55
*/
#include<iostream>
using namespace std;

int main() {
    int n, sum = 0;

    cout << "Enter a positive integer: ";
    cin >> n;

    for(int i = 1; i <= n; i++) {
        sum = sum + i;
    }

    cout << "Sum = " << sum;

    return 0;
}
