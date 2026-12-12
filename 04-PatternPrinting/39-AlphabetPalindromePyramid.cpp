/*
Write a program to construct an Alphabet Palindrome Pyramid. For a given n, each
row should print letters sequentially increasing to a peak character, and then symmetrically
decreasing back to ’A’. Use precise spacing to center the pyramid.
*/

#include<iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;
    
    // Method 1
    // for(int i = 1; i <= n; i++) {
    //     char ch = 64;

    //     for(int j = 1; j <= n-i; j++) {
    //         cout << " ";
    //     }

    //     for(int j = 1; j <= 2*i-1; j++) {
    //         if(i >= j) {
    //             cout << ++ch;
    //         }
    //         else {
    //             cout << --ch;
    //         }
    //     }

    //     cout << endl;
    // }
    
    // Method 2
    for (int i = 1; i <= n; i++) {

        // Leading spaces
        for (int j = 1; j <= n - i; j++)
            cout << " ";

        char ch = 'A';

        // Increasing alphabets
        for (int j = 1; j <= i; j++)
            cout << ch++;

        // Decrease ch by 2
        ch -= 2;

        // Decreasing alphabets
        for (int j = 1; j < i; j++)
            cout << ch--;

        cout << endl;
    }

    return 0;
}

/*

n = 4

   A
  ABA
 ABCBA
ABCDCBA

*/
