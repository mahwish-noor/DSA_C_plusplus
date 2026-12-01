/*

*****
****
***
**
*

*/
#include<bits/stdc++.h>
using namespace std;

void print(int n){
    for(int i=1;i<=n;i++){
        for(int j=5;j>=i;j--){
            cout << "*" ;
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
