// Problem: 1367B - Even Array
// Link: https://codeforces.com/problemset/problem/1367/B

#include <iostream>
using namespace std;

int main(){
        int t;
        cin >> t;
        for(int i = 0; i < t; i++){
            int n; 
            cin >> n;
            int a[n];
            int ee = 0;
            int oe = 0;
            int en = 0;
            int on = 0;
            int nr = 0;

            for(int j = 0; j < n; j++){
                cin >> a[j];

                if(j % 2 == 0){
                    ee++;
                }
                else{
                    oe++;
                }

                if(a[j] % 2 == 0){
                    en++;
                }
                else{
                    on++;
                }
                    if(j % 2 != a[j] % 2){
                        nr++;
                    }
    }

                if(ee != en || oe != on){
                    cout << -1 << "\n";
                    continue;
                }

    cout << nr/2 << "\n";
}
}
