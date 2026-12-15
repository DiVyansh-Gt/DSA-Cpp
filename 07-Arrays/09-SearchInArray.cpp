#include<iostream>
using namespace std;

int main() {
    int arr[] = {62, 5, 5, -1, 88, -34, 5};
    int n = sizeof(arr) / sizeof(int);
    int target = 15;
    
    // int count = 0;
    // for (int i = 0; i < n; i++) {
    //     if (arr[i] == target) {
    //         cout << "Element Found";
    //         count++;
    //         break;
    //     }
    // }
    
    // if (count == 0) cout << "Element Not Found";
    
    bool flag = false; // false means not present
    for(int i=0;i<n;i++){
        if(arr[i] == target){
            flag = true; // true means present
            break;
        } 
    }
    if(flag == true) cout<<"Element Found"<<endl;
    else cout<<"Element Not Found"<<endl;
    
}
