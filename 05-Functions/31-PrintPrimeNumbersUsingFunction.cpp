/*
Write a boolean function isPrime(int n) that checks if a number is prime. Then, in
main(), use this function in a loop to print all prime numbers between 1 and a user-provided
integer N.
Sample — Input: 10 ⇒ Output: 2 3 5 7
*/

#include<iostream>
using namespace std;

void isPrime(int n) {
    int count = 0;

    for (int i = 1; i*i <= n; i++) {
        if (n % i == 0) {
            count++;

            if (i != n/i) {
                count++;
            }
        }
    }

    if (count == 2) {
        cout << n << " ";
    }
}

int main() {
    int n;
    cin >> n;

    for (int i = 1; i <= n; i++) {
        isPrime(i);
    }

    return 0;
}
