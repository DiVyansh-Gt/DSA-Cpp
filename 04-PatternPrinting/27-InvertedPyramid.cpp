#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter n: ";
    cin>>n;
    // Method 1
    // for(int i=1;i<=n;i++){
    //     for(int j=1;j<=i-1;j++){
    //         cout<<" ";
    //     }
    //     for(int j=1;j<=2*(n-i)+1;j++){
    //         cout<<"* ";
    //     }
    //     cout<<endl;
    // }

    // Method 2
    // int stars = 2*n-1;
    // for(int i=1; i<=n; i++){
    //     for(int j=1; j<=i-1; j++){
    //         cout<<" ";
    //     }
    //     for(int j=1; j<=stars; j++){
    //         cout<<"* ";
    //     }
    //     stars -= 2;
    //     cout<<endl;
    // }
    
    // Method 3 (nsp,nst)
    int nsp = 0, nst = 2*n-1;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=nsp;j++){ // spaces
            cout<<"  ";
        }
        for(int j=1;j<=nst;j++){ // stars
            cout<<"* ";
        }
        nsp++;
        nst -= 2;
        cout<<endl;
    }
}

/*

n = 4

* * * * * * * 
  * * * * * 
    * * * 
      * 

*/
