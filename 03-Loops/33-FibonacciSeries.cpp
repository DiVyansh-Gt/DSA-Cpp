/*
Take an integer N as input and print the Fibonacci series up to N terms. (0, 1, 1, 2, 3, 5, . . .)
Sample — Input: 6 ⇒ Output: 0 1 1 2 3 5
*/

#include<iostream>
using namespace std;

int main() {
    int n;
    int a = 0, b = 1, c;

    cout << "Enter number of terms: ";
    cin >> n;

    for(int i = 1; i <= n; i++) {
        cout << a << " ";

        c = a + b;
        a = b;
        b = c;
    }

    return 0;
}
