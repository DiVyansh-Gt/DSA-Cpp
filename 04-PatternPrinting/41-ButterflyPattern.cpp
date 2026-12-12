/*
Design a program to generate a geometric Hollow Star Diamond. (Assume n defines
the number of rows in the top half including the center).
*/

#include<iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    // Upper half
    for(int i = 1; i <= n; i++) {

        // Left triangle
        for(int j = 1; j <= i; j++) {
            cout << "*";
        }

        // Hollow space
        for(int j = 1; j <= 2*(n-i); j++) {
            cout << " ";
        }

        // Right triangle
        for(int j = 1; j <= i; j++) {
            cout << "*";
        }

        cout << endl;
    }

    // Lower half
    for(int i = n; i >= 1; i--) {

        // Left triangle
        for(int j = 1; j <= i; j++) {
            cout << "*";
        }

        // Hollow space
        for(int j = 1; j <= 2*(n-i); j++) {
            cout << " ";
        }

        // Right triangle
        for(int j = 1; j <= i; j++) {
            cout << "*";
        }

        cout << endl;
    }

    return 0;
}

/*

n = 4

*      *
**    **
***  ***
********
********
***  ***
**    **
*      *

*/
