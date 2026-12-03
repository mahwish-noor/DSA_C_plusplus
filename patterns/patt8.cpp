/*

        *********
         *******
          *****
           ***
            *

*/
#include<bits/stdc++.h>
using namespace std;

void print(int n){
    int odd=1;
    for(int i=1;i<=n;i++){
        
        for(int k=2;k<=i;k++){
            cout << " ";
        }
        for(int j=9;j>=odd;j--){
            cout << "*" ;
        }
        for(int k=2;k<=i;k++){
            cout << " ";
        }
        odd+=2;
        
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
