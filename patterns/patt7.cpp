/*

        *
       ***
      *****
     *******
    *********

*/
#include<bits/stdc++.h>
using namespace std;

void print(int n){
    int odd=1;
    for(int i=1;i<=n;i++){
        for(int j=n-i;j>=1;j--){
            cout << " " ;
        }
        for(int k=1;k<=odd;k++){
            cout << "*";
        }
        odd+=2;
         for(int l=n-i;l>=1;l--){
            cout << " " ;
        }
        cout << endl; 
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
