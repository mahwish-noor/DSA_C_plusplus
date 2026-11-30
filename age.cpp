#include<bits/stdc++.h>
using namespace std;

//input age ot print whether u're an adult or not

int main(){
    int age;
    cin >> age;
    if(age>=18){
        cout << "You are an adult";
    }
    else{
        cout << "You are not an adult";
    }
    return 0;
}