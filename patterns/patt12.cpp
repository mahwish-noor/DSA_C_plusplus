/*
        1             1
        1 2         2 1
        1 2 3     3 2 1
        1 2 3 4 4 3 2 1

*/

#include<bits/stdc++.h>
using namespace std;

void print(int n){
    int even=2*(n-1); 
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout << j;
        }
        // if(even>=2){
        for(int k=1;k<=even;k++){
            cout << " ";
        }
        
        
        for(int j=i;j>=1;j--){
            cout << j;
        }
        cout << endl;
        even-=2;
    }

}

int main(){
 int t;
    cin >> t;
    for(int i=0;i<t;i++){
      int n;
      cin >> n;  
      print(n);
    }
}