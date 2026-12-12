/*
Write a program that prints an Inscribed Hollow Diamond pattern. The pattern
consists of a solid rectangle of stars with a hollow diamond shape in the center.
*/

#include<iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;
    
    // Method 1
    // // Upper half
    // for(int i = 1; i <= n; i++) {
    //     for(int j = 1; j <= n-i+1; j++) {
    //         cout << "*";
    //     }

    //     for(int j = 1; j <= 2*i-2; j++) {
    //         cout << " ";
    //     }

    //     for(int j = 1; j <= n-i+1; j++) {
    //         cout << "*";
    //     }

    //     cout << endl;
    // }

    // // Lower half
    // for(int i = 1; i <= n; i++) {
    //     for(int j = 1; j <= i; j++) {
    //         cout << "*";
    //     }

    //     for(int j = 1; j <= 2*(n-i); j++) {
    //         cout << " ";
    //     }

    //     for(int j = 1; j <= i; j++) {
    //         cout << "*";
    //     }

    //     cout << endl;
    // }
    
    // Method 2
    // // Top Half
    // for(int i = 1; i <= n; i++) {
    //     for(int j = 1; j <= n-i+1; j++)
    //         cout << "*";

    //     for(int j = 1; j <= 2*(i-1); j++)
    //         cout << " ";

    //     for(int j = 1; j <= n-i+1; j++)
    //         cout << "*";

    //     cout << endl;
    // }

    // // Bottom Half
    // for(int i = n; i >= 1; i--) {
    //     for(int j = 1; j <= n-i+1; j++)
    //         cout << "*";

    //     for(int j = 1; j <= 2*(i-1); j++)
    //         cout << " ";

    //     for(int j = 1; j <= n-i+1; j++)
    //         cout << "*";

    //     cout << endl;
    // }
    
    // Method 3
    for(int i = 1; i <= 2*n; i++) {
        for(int j = 1; j <= 2*n; j++) {
            if(i <= n) {
                if(j <= n-i+1 || j >= n+i)
                    cout << "*";
                else
                    cout << " ";
            }
            else {
                if(j <= i-n || j >= 3*n-i+1)
                    cout << "*";
                else
                    cout << " ";
            }
        }
        cout << endl;
    }

    return 0;
}

/*

n = 5

**********
****  ****
***    ***
**      **
*        *
*        *
**      **
***    ***
****  ****
**********

*/
