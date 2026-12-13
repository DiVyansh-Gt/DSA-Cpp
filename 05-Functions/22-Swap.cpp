#include<iostream>
using namespace std;
int main(){
    int a = 8, b = 7;
    cout<<a<<" "<<b<<endl;
    
    // Method-1
    a = (a + b) - (b = a);
    
    // Method-2
    // a = a + b;
    // b = a - b;
    // a = a - b;
    
    // Method-3
    // int temp = a;
    // a = b;
    // b = temp;
    cout<<a<<" "<<b<<endl;
}
