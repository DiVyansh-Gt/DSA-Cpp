#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if (i%2 == 1)
            cout<<(char)(i+96)<<" ";
            else if (i%2 == 0)
            cout<<(char)(i+64)<<" ";
        }
        cout<<endl;
    }
}

/*

n = 4

a a a a 
B B B B 
c c c c 
D D D D

*/
