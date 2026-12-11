// Problem: 4C - Registration System
// Link: https://codeforces.com/problemset/problem/4/C

#include <iostream>
#include <set>
#include <map>
#include <vector>
using namespace std;

int main(){
    int n;
    cin >> n;
    vector<string> name;
    map<string, int> number;
    for(int i = 0; i < n;i++){
        string s;
        cin >> s;
        name.push_back(s);
        if(number[s] == 0){
            cout << "OK" << "\n";
            number[s]++;
        }
        else{
            cout << s << number[s] << "\n";
            number[s]++;
        }
    }
}
