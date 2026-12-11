// Problem: 1808B - Playing in a Casino
// Link: https://codeforces.com/problemset/problem/1808/B

#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, m;
    cin >> n >> m;
    
    vector<vector<int>> c(n, vector<int>(m));
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            cin >> c[i][j];
        }
    }

    vector<int> col[m];
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            col[j].push_back(c[i][j]);
        }
    }

    long long ans = 0;

    for(int i = 0; i < m; i++) {
        sort(col[i].begin(), col[i].end());
        long long prefix_sum = 0;
        for(int j = 0; j < n; j++) {
            ans += 1LL * col[i][j] * j - prefix_sum;
            prefix_sum += col[i][j];
        }
    }

    cout << ans << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--) {
        solve();
    }
}
