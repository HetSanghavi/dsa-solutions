// Problem: 2091A - Olympiad Date
// Link: https://codeforces.com/problemset/problem/2091/A

#include <iostream>
using namespace std;

int main(){
    int tc;
    cin >> tc;
    while(tc--){
        int n;
        cin >> n;
        int arr[n];
        int a = 3;
        int b = 2;
        int c = 1;
        int d = 1;
        int e = 1;
        int f = 0;

        for(int i = 0; i < n; i++){
            cin >> arr[i];
        }

        for(int i = 0; i < n;i++){
            if(a == 0 && b == 0 && c == 0 && d == 0 && e == 0){
                break;
            }
            else{
                if(arr[i] == 0 && a != 0){
                    a--;
                    f++;
                }
                else if(arr[i] == 2 && b != 0){
                    b--;
                    f++;
                }
                else if(arr[i] == 1 && c != 0){
                    c--;
                    f++;
                }
                else if(arr[i] == 3 && d != 0){
                    d--;
                    f++;
                }
                else if(arr[i] == 5 && e != 0){
                    e--;
                    f++;
                }
                else{
                    f++;
                }
            }
        }
        if(f < 8 || a != 0 || b != 0 || c != 0 || d != 0 || e != 0){
            cout << 0 << '\n';
        }
        else{
            cout << f << '\n';
        }
    }
}
