// Problem: 1551B1 - Wonderful Coloring - 1
// Link: https://codeforces.com/problemset/problem/1551/B1

#include <iostream>
#include <bits/stdc++.h>
#include <vector>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--){
    string s;
    cin >> s;

    vector<pair<char,int>> freq;
    int ans = 0;

    for (char c : s) {
        bool found = false;
        for (auto &p : freq) {
            if (p.first == c) {
                p.second++;
                if(p.second <= 2){
                    ans++;
                }
                found = true;
                break;
            }
        }
        if (!found) {
            freq.push_back({c, 1});
            ans++;
        }
    }

    cout << ans/2 << "\n";
    }
}
