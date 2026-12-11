// Problem: 1714A - Everyone Loves to Sleep
// Link: https://codeforces.com/problemset/problem/1714/A

#include <iostream>
using namespace std;

int main(){
    int t;
    cin >> t;
    for (int i = 0; i < t; i++)
    {
        int n;
        cin >> n;
        int h , m;
        cin >> h >> m;

        int sleep = (h*60) + m;

        int ans = 1e7;

        for (int i = 0; i < n; i++)
        {
            int hour_i, min_i;

            cin >> hour_i >> min_i;

            int alarm = (hour_i*60) + min_i;

            int diff = alarm - sleep;

            if(diff < 0){
                diff = diff + 1440;
            }

            ans = min(ans,diff);
        }
        
        cout << ans/60 << ' ' << ans % 60 << "\n";
    } 
}
