/*
Write a program to take a number as input and compute the product of all its individual
digits.
Sample 1 — Input: 413 ⇒ Output: 12
Sample 2 — Input: 520 ⇒ Output: 0
*/

#include<iostream>
using namespace std;

int main() {
    int n, product = 1;

    cout << "Enter a number: ";
    cin >> n;

    if(n == 0) {
        product = 0;
    }
    else {
        while(n > 0) {
            int digit = n % 10;
            product = product * digit;
            n = n / 10;
        }
    }

    cout << "Product = " << product;

    return 0;
}
