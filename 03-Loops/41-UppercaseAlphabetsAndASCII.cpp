/*
Write a program to print all uppercase English alphabets from ’A’ to ’Z’ along with
their corresponding ASCII values using a loop.
Sample — Output includes:
A - 65
B - 66
*/

#include<iostream>
using namespace std;

int main() {
    for(char ch = 'A'; ch <= 'Z'; ch++) {
        cout << ch << " - " << int(ch) << endl;
    }

    return 0;
}
