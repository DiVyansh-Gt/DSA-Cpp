/*
Take a positive integer input from the user and print its prime factors.
Sample — Input: 60 ⇒ Output: 2 2 3 5
*/

#include<iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a positive integer: ";
    cin >> n;

    // for(int i = 2; i <= n; i++) {
    //     while(n % i == 0) {
    //         cout << i << " ";
    //         n = n / i;
    //     }
    // }

     for(int i = 2; i * i <= n; i++) {
        while(n % i == 0) {
            cout << i << " ";
            n = n / i;
        }
    }

    if(n > 1) {
        cout << n;
    }

    return 0;
}
