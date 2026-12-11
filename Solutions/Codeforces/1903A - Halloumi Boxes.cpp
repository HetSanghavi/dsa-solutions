// Problem: 1903A - Halloumi Boxes
// Link: https://codeforces.com/problemset/problem/1903/A

#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);

void solve() {
    int n,k;
    cin >> n >> k;
    vector<int> a;
    vector<int> b;
    bool flag = true;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        a.push_back(x);
        b.push_back(x);
    }

    if (k == 1) {
        sort(a.begin(), a.end());
        for (int i = 0; i < n; i++) {
            if (a[i] != b[i]) {
                flag = false;
                break;
            }
        }
    }

    if (flag) {
        cout << "YES" << '\n';
    }
    else {
        cout << "NO" << '\n';
    }
}

int main() {
    fastio;
    int T;
    cin >> T;
    while (T--) solve();
    return 0;
}
