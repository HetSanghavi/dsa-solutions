// Problem: 2185B - Prefix Max
// Link: https://codeforces.com/problemset/problem/2185/B

#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n, max = INT_MIN, pos;
        cin >> n;
        vector<int> v;
        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            v.push_back(x);
            if (x > max) {
                max = x;
            }
        }

        cout << n*max << "\n";
    }
}
