// Problem: 1705B - Mark the Dust Sweeper
// Link: https://codeforces.com/problemset/problem/1705/B

#include <iostream>
using namespace std;

int main(){
    long long tc;
    cin >> tc;
    for(long long i = 0; i < tc; i++){
        long long n;
        cin >> n;
        long long r[n];
        for (long long j = 0; j < n; j++)
        {
            cin >> r[j];
        }
        long long o = 0;
        for (long long j = 0; j < n-1; j++)
        {
            if(o == 0){
                if(r[j] != 0){
                    while (r[j] != 0)
                    {
                        o++;
                        r[j]--;
                    }
                }
            }
            else{
                if(r[j] != 0){
                    while (r[j] != 0)
                    {
                        o++;
                        r[j]--;
                    }
                }
                else{
                    o++;
                }
            }
        }
        
        cout << o << '\n';
    }
}
