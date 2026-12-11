// Problem: 903C - Boxes Packing
// Link: https://codeforces.com/problemset/problem/903/C

#include <iostream>
#include <vector>
#include <set>
using namespace std;

int main(){
int n; cin >> n;
vector<int> a(n);
for (int i = 0; i < n; i++) cin >> a[i];
multiset<int> st;
for (int i = 0; i < n; i++) st.insert(a[i]);
int ans = 0;
while (!st. empty())
{
ans++;
int val = *st.begin();
st.erase(st.begin());
while(st.upper_bound(val) != st.end()){
    int newval = *st.upper_bound(val);
    st.erase(st.find(newval));
    val = newval;
}
}

cout << ans << "\n";
}
