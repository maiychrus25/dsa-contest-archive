#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n; cin >> n;
    int cnt = 0;
    queue<string> q;
    q.push("1");
    while(!q.empty()){
        cnt++;
        string tmp = q.front(); q.pop();
        cout << tmp << " ";
        q.push(tmp + "0");
        q.push(tmp + "1");
        if(cnt==n) break;
    }
    return 0;
} 