#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter n: ";
    cin>>n;
    // Method 1
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i;j++){ // n+1-i ki jagah n-i
            cout<<"  ";
        }
        for(int j=1;j<=i;j++){
            cout<<j<<" ";
        }
        cout<<endl;
    }

    // Method 2
    // for(int i=1;i<=n;i++){
    //     for(int j=1;j<=n;j++){
    //         if((i+j)>n) cout<<j-(n-i)<<" ";
    //         else cout<<"  ";
    //     }
    //     cout<<endl;
    // }
}

/*

n = 4

      1
    1 2 
  1 2 3 
1 2 3 4 

*/
