/*
Write a C++ program to swap two numbers using a function swapNumbers(int* a,
int* b). You must use pointers (pass by address) to perform the swap.
Sample — Input: 5 9 ⇒ Output: 9 5
*/

#include <iostream>
using namespace std;

void swapNumbers (int* a, int* b) {
  
    // Method-1
    // *a = (*a + *b) - (*b = *a);
    
    // Method-2
    // *a = *a + *b;
    // *b = *a - *b;
    // *a = *a - *b;
    
    // Method-3
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int a, b;
    cin >> a >> b;
    
    swapNumbers(&a, &b);
    
    cout << a << " " << b;
    
    return 0;
}
