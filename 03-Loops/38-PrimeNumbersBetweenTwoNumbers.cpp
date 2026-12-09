/*
Write a program that takes two positive integers as input and prints all the prime numbers that lie strictly between them.
Sample 1 — Input: 10 20 ⇒ Output: 11 13 17 19
Sample 2 — Input: 20 30 ⇒ Output: 23 29
*/

// #include<iostream>
// using namespace std;

// int main() {
//     int a, b;

//     cout << "Enter two positive integers: ";
//     cin >> a >> b;

//     for(int i = a + 1; i < b; i++) {
//         int count = 0;

//         for(int j = 1; j <= i; j++) {
//             if(i % j == 0) {
//                 count++;
//             }
//         }

//         if(count == 2) {
//             cout << i << " ";
//         }
//     }

//     return 0;
// }

#include<iostream>
#include<cmath>
using namespace std;

int main() {
    int a, b;

    cout << "Enter two positive integers: ";
    cin >> a >> b;

    // swap if a is greater than b
    if(a > b) {
        int temp = a;
        a = b;
        b = temp;
    }

    for(int i = a + 1; i < b; i++) {
        bool isPrime = true;

        if(i <= 1) {
            isPrime = false;
        }

        for(int j = 2; j <= sqrt(i); j++) {
            if(i % j == 0) {
                isPrime = false;
                break;
            }
        }

        if(isPrime) {
            cout << i << " ";
        }
    }

    return 0;
}
