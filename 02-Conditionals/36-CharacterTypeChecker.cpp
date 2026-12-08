/*
(Concept Booster: Upper/Lower Boundary constraints)
Take a character input from the keyboard. Write a conditional structure to evaluate whether the
provided letter is an uppercase English alphabet (A-Z), a lowercase alphabet (a-z), a numerical
digit (0-9), or a special symbolic character.
Sample — Input: g ⇒ Output: Lowercase Alphabet
*/

#include<iostream>
using namespace std;

int main() {
    char ch;

    cout << "Enter a character: ";
    cin >> ch;

    if(ch >= 'A' && ch <= 'Z') {
        cout << "Uppercase Alphabet";
    }
    else if(ch >= 'a' && ch <= 'z') {
        cout << "Lowercase Alphabet";
    }
    else if(ch >= '0' && ch <= '9') {
        cout << "Numerical Digit";
    }
    else {
        cout << "Special Symbolic Character";
    }

    return 0;
}
