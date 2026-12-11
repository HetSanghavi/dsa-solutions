// Problem: 1899A - Game with Integers
// Link: https://codeforces.com/problemset/problem/1899/A

#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);

void solve() {
    int n; cin >> n;
    if (n % 3 == 0) cout << "Second" << endl;
    else  cout << "First" << endl;
}

int main() {
    fastio;
    int T;
    cin >> T;
    while (T--) solve();
    return 0;
}
