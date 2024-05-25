#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
vector<string> v;

void init(){
    queue<string> q;
    q.push("6");
    q.push("8");
    while(true){
        string u = q.front(); q.pop();
        if(u.length() <= 18){
            v.push_back(u);
            q.push(u + "6");
            q.push(u + "8");
        }
        else break;
    }
}

void solve(int n){
    for(int i=v.size()-1; i>=0; i--){
        if(v[i].length() <= n){
            cout << v[i] << " ";
        }
    }
    cout << '\n';
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    init();
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        solve(n);
    }
    return 0;
} 