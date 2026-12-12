/*
Write a program that continuously takes integers as input and calculates their cumulative sum. The program should stop immediately when the user enters 0 and print the sum of all previously entered numbers. Do not include 0 in the sum.

Sample 1 — Input: 0 ⇒ Output: 0
Sample 2 — Input: 5 10 -3 0 ⇒ Output: 12
*/

#include <iostream>
using namespace std;

int main() {
    // Method-1
    // int num;
    // int sum = 0;

    // while(true) {
    //     cin >> num;

    //     if(num == 0) {
    //         break;
    //     }

    //     sum += num;
    // }

    // cout << sum;

    // Method-2
    int n, a = 0;

    for (int i = 1; ; i++) {
        cin >> n;

        if (n == 0) {
            cout << a;
            break;
        }
        else {
            a = a + n;
        }
    }

    return 0;
}
