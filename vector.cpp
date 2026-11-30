
#include <iostream>
#include <vector>
using namespace std;

void explainVector(){
    vector<int>v;
    v.push_back(1);
    v.emplace_back(2);

    vector<pair<int,int>>vec;
    vec.push_back({1,2});
    vec.emplace_back(1,2);

    vector<int> ve(5,100);

    vector<int> vect(5);

    vector<int> v1(5,20);

    vector<int> v2(v1);

    vector<int>::iterator it = ve.begin();
    it++;
    cout << *(it) << " ";
}

int main(){
    explainVector();
    return 0;
}