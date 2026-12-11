// Problem: 1901A - Line Trip
// Link: https://codeforces.com/problemset/problem/1901/A

#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);

void solve() {
    int n,x;
    cin >> n >> x;
    vector<int> v;
    v.push_back(0);
    for (int i = 0; i < n; i++) {
        int a;
        cin >> a;
        v.push_back(a);
    }

    v.push_back(x);
    int mx = 0;

    for (int i = 1; i < (n + 2); i++) {
        if (i != (n + 1)) {
            mx = max(mx, (abs(v[i] - v[i-1])));
        }
        else {
            mx = max(mx, 2 * (abs(v[i] - v[i-1])));
        }
    }

    cout << mx << '\n';
}

int main() {
    fastio;
    int T;
    cin >> T;
    while (T--) solve();
    return 0;
}
