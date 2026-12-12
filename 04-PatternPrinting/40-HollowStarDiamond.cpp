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

    // Upper half including middle row
    for(int i = 1; i <= n; i++) {

        // Print leading spaces
        for(int j = 1; j <= n-i; j++) {
            cout << " ";
        }

        // Print stars and spaces
        for(int j = 1; j <= 2*i-1; j++) {
            if(j == 1 || j == 2*i-1) {
                cout << "*";
            }
            else {
                cout << " ";
            }
        }

        cout << endl;
    }

    // Lower half
    for(int i = n-1; i >= 1; i--) {

        // Print leading spaces
        for(int j = 1; j <= n-i; j++) {
            cout << " ";
        }

        // Print stars and spaces
        for(int j = 1; j <= 2*i-1; j++) {
            if(j == 1 || j == 2*i-1) {
                cout << "*";
            }
            else {
                cout << " ";
            }
        }

        cout << endl;
    }

    return 0;
} 

/*

n = 4

  *
 * *
*   *
 * *
  *

*/
