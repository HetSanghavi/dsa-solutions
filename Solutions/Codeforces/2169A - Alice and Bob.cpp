// Problem: 2169A - Alice and Bob
// Link: https://codeforces.com/problemset/problem/2169/A

#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);

void solve() {
    int n,a,b;
    cin >> n >> a;
    b = a + 1;
    int ans_a = 0, ans_b = 0;
    vector<int> v;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        v.push_back(x);
    }

    for (int i = 0; i < n; i++) {
        if ((abs(a - v[i])) < (abs(b - v[i]))) {
            ans_a++;
        }
        else {
            ans_b++;
        }
    }

    if (ans_b > ans_a) cout << b << '\n';
    else {
        int b2 = a - 1, ans_b2 = 0;
        for (int i = 0; i < n; i++) {
            if ((abs(a - v[i])) < (abs(b2 - v[i]))) {
                ans_a++;
            }
            else {
                ans_b2++;
            }
        }

        if (ans_b2 > ans_a) cout << b2 << '\n';
        else if (ans_b > ans_b2) cout << b << '\n';
        else cout << b2 << '\n';
    }
}

int main() {
    fastio;
    int T;
    cin >> T;
    while (T--) solve();
    return 0;
}
