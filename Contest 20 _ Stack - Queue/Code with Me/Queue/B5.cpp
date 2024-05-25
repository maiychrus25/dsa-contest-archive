#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t; cin >> t;
    while(t--){
        queue<string> q;
        q.push("8");
        int x; cin >> x;
        while(!q.empty()){
            string tmp = q.front(); q.pop();
            if(stoll(tmp) % x==0){
                cout << tmp << endl;
                break;
            }
            q.push(tmp + "0");
            q.push(tmp + "8");
        }
    }
    return 0;
} 