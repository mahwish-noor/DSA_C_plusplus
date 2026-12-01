/*
****
****
****
****
*/

#include <bits/stdc++.h>
using namespace std;

void print(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout << "*";
        }
        cout << endl;
    }
}

// test cases
int main(){
    int t;
    cin >> t;
    for(int i=0;i<t;i++){
      int n;
      cin >> n;  
      print(n);
    }  
}

/*

compile -
g++ ./patterns/patt1.cpp -o ./patterns/patt1.exe
execute -
.\patterns\patt1.exe < input.txt > output.txt

*/