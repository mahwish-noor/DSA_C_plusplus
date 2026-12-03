/*
1
0 1
1 0 1
0 1 0 1
1 0 1 0 1
*/

#include<bits/stdc++.h>
using namespace std;

void print(int n){

    int v=1;
   for(int i=0;i<n;i++){
        if(i%2==0 )
           v=1;
        else
            v=0;
        for(int j=0;j<=i;j++){
            cout << v << " ";
            v=1-v;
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