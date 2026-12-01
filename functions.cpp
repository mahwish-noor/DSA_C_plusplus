#include<bits/stdc++.h>
using namespace std;

/*
Functions are set of code which performs somwthing for you.
They are used to modularise code,increase readability and to use same code multiple times
Types: void,return,parameterised,non-parameterised
*/

// void printName(string n){
//     cout << "Hey " << n << endl;
// }
// int main(){
//     string name;
//     cin >> name;
//     printName(name);
//     string name2;
//     cin >> name2;
//     printName(name2);  // code reusability
//     return 0;
// }

// return function

// int sum(int num1,int num2){
//     int num3 = num1 + num2;
//     return num3;
// }

// int main(){
//     int a,b;
//     cin >> a >> b;
//     int res = sum(a,b);
//     cout << "The sum is:"<<  res;
//     return 0;
// }

//min-max values
// int maxx(int n1,int n2){
//     if(n1>=n2)
//         return n1;
//     else
//         return n2;
// }

// int main(){
//     int a,b;
//     cin >> a >> b;
//     int res = maxx(a,b);
//     cout << "Largest Number:" << res;    
// }

// pass by value and reference : '&' added to name variable is pass by reference where the changes are made to the original address of the object variable unlike pass by value

void doSomething(int &num,string &name){
    cout << num << endl;
    num+=5;
    name[0]='t'; //value changed only to the parameterised object that is call by value
    cout << num << name << endl;
    num+=5;
    cout << num << endl;
}

int main(){
    int num = 10;
    string n = "Raj";
    doSomething(num,n);  // ]==pass by value
    cout << num << n <<endl; // no change in original string n
    return 0;
}

