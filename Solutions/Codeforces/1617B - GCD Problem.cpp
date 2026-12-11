// Problem: 1617B - GCD Problem
// Link: https://codeforces.com/problemset/problem/1617/B

#include <iostream>
using namespace std;

int main(){
    int t;
    cin >> t;
    for(int i = 0; i < t;i++){
        int n;
        int a,b,c;
        cin >> n;
        if(n%3 == 1){
            c = 1;
            if((n-1)%2 == 0){
                if((n-1)%4 == 0){
                    a = ((n-1)/2) + 1;
                    b = ((n-1)/2) - 1;
                }
                else{
                    a = ((n-1)/2) + 2;
                    b = ((n-1)/2) - 2;
                }
            }
            else{
                a = (n-2) / 2;
                b = (n) / 2;
            }
        }
        else if(n%3 == 2){
            c = 1;
            if((n-1)%2 == 0){
                if((n-1)%4 == 0){
                    a = ((n-1)/2) + 1;
                    b = ((n-1)/2) - 1;
                }
                else{
                    a = ((n-1)/2) + 2;
                    b = ((n-1)/2) - 2;
                }
            }
            else{
                a = (n-2) / 2;
                b = n / 2;
            }
        }
        else{
            c = 1;
            if((n-1)%2 == 0){
                if((n-1)%4 == 0){
                    a = ((n-1)/2) + 1;
                    b = ((n-1)/2) - 1;
                }
                else{
                    b = ((n-1)/2) - 2;
                    a = ((n-1)/2) + 2;
                } 
            }
            else{
                a = (n/2);
                b = (n/2) - 1;
            }
        }
        cout << a << "\t" << b << "\t" << c << "\n";
        }
}
