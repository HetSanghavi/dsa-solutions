// Problem: 1896A - Jagged Swaps
// Link: https://codeforces.com/problemset/problem/1896/A

#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);

void solve() {
    int n;
    cin >> n;
    vector<int> a;
    vector<int> b;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        a.push_back(x);
        b.push_back(x);
    }

    sort(b.begin(), b.end());

    for (int i = 0; i < n; i++) {
        bool flag = true;
        for (int j = 1; j < (n - 1); j++) {
            if ((a[j - 1] < a[j]) && (a[j + 1] < a[j])) {
                swap(a[j], a[j + 1]);
                flag = false;
            }
        }
        if (flag) {
            break;
        }
    }

    bool ans = true;
    for (int i = 0; i < n; i++) {
        if (a[i] != b[i]) {
            ans = false;
            break;
        }
    }

    if (ans) {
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
