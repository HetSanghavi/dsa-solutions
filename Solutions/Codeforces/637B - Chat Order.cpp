// Problem: 637B - Chat Order
// Link: https://codeforces.com/problemset/problem/637/B

#include <iostream>
#include <vector>
#include <algorithm>
#include <set>
#include <unordered_set>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<string> s;
    for(int i = 0; i < n;i++){
        string st;
        cin >> st;
        s.push_back(st);
    }
    reverse(s.begin(),s.end());
    unordered_set <string> ans;
    for(int i = 0; i < n;i++){
        if(ans.find(s[i]) == ans.end()){
            cout << s[i] << "\n";
            ans.insert(s[i]);
        }
    }
}
