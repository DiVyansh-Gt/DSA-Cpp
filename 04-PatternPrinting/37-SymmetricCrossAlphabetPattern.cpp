/*
Write a program to print a symmetric Cross Alphabet Pattern for a given integer n
*/

#include<iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    for(int i = 1; i <= 2*n-1; i++) {
        for(int j = 1; j <= 2*n-1; j++) {

            if(i == j || i + j == 2*n) {

                if(i <= n) {
                    cout << (char)(i+64) << " ";
                }
                else if(j <= n) {
                    cout << (char)(j+64) << " ";
                }
                else {
                    cout << (char)(2*n-i+64) << " ";
                }

            }
            else {
                cout << "  ";
            }
        }
        cout << endl;
    }

    return 0;
}

/*

n = 4

A           A 
  B       B   
    C   C     
      D       
    C   C     
  B       B   
A           A 

*/
