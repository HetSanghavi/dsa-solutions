// Problem: 1999C - Showering
// Link: https://codeforces.com/problemset/problem/1999/C

#include <iostream>
using namespace std;

int main(){
    int t;
    cin >> t;
    for(int i = 0; i < t; i++){
            int n,s,m;
        cin >> n >> s >> m;
        int task1[n];
        int task2[n];
        int timegap[n];
        int timegap2;

        bool shower = false;

        for(int i = 0; i < n; i ++){
            cin >> task1[i];
            cin >> task2[i];
        }

        for(int i = 0; i < n && n != 1; i++){
            if(i == n-1 && i != 0){
                timegap[i] = m - task2[i];
                timegap2 = task1[i] - task2[i - 1];
            }
            else if(i == 0){
                timegap[i] = task1[i];
            }
            else{
                timegap[i] = task1[i] - task2[i - 1];
            }
        }

        for(int i = 0; i < n && n==1; i++){
            timegap[i] = m - task2[i];
            timegap2 = task1[i];
        }

        for(int i = 0; i < n; i++){
         if(timegap[i] >= s){
            shower = true;
            cout << "Yes\n";
            break;
         } 
        else if(timegap2 >= s){
            shower = true;
            cout << "Yes\n";
            break;
        } 
        }

        if(!shower){
            cout << "No\n";
        }
    }
}
