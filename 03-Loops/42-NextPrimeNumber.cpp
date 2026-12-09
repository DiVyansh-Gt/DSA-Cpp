/*
Write a program that accepts an integer input and finds the strictly next prime number
that appears after it. If the user provides an input greater than 500, immediately print "Invalid
Input" and terminate.
Sample 1 — Input: 14 ⇒ Output: 17
Sample 2 — Input: 499 ⇒ Output: 503
Sample 3 — Input: 505 ⇒ Output: Invalid Input
*/

// #include<iostream>
// using namespace std;

// int main() {
//     int n;
//     cout << "Enter a number: ";
//     cin >> n;

//     if(n > 500) {
//         cout << "Invalid Input";
//         return 0;
//     }

//     for(int i = n + 1; ; i++) {
//         int count = 0;

//         for(int j = 1; j <= i; j++) {
//             if(i % j == 0) {
//                 count++;
//             }
//         }

//         if(count == 2) {
//             cout << i;
//             break;
//         }
//     }

//     return 0;
// }

#include<iostream>
#include<cmath>
using namespace std;

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    if(n > 500) {
        cout << "Invalid Input";
        return 0;
    }

    int curr = n + 1;

    while(true) {
        bool isPrime = true;

        if(curr <= 1) {
            isPrime = false;
        }

        for(int j = 2; j <= sqrt(curr); j++) {
            if(curr % j == 0) {
                isPrime = false;
                break;
            }
        }

        if(isPrime) {
            cout << curr;
            break;
        }

        curr++;
    }

    return 0;
}
