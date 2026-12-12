/*
Write a program to print an Expanding Number Diamond pattern for a given integer n.
*/

#include<iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    // Upper half including middle row
    for(int i = 1; i <= n; i++) {

        // Print leading spaces
        for(int j = 1; j <= n-i; j++) {
            cout << " ";
        }

        // Print increasing numbers
        for(int j = i; j <= 2*i-1; j++) {
            cout << j;
        }

        // Print decreasing numbers
        for(int j = 2*i-2; j >= i; j--) {
            cout << j;
        }

        cout << endl;
    }

    // Lower half
    for(int i = n-1; i >= 1; i--) {

        // Print leading spaces
        for(int j = 1; j <= n-i; j++) {
            cout << " ";
        }

        // Print increasing numbers
        for(int j = i; j <= 2*i-1; j++) {
            cout << j;
        }

        // Print decreasing numbers
        for(int j = 2*i-2; j >= i; j--) {
            cout << j;
        }

        cout << endl;
    }

    return 0;
}

/*

n = 4

   1
  232
 34543
4567654
 34543
  232
   1

*/
