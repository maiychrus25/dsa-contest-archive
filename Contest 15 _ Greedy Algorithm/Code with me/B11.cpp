#include <bits/stdc++.h>                                  
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
#define maxn 256
int d[maxn];

int main(){
    faster();       
    int k;
    string s; 
    cin >> k >> s;
    for(char c : s) d[c]++;
    priority_queue<int> q;
    for(int i=0; i<256; i++) if(d[i]) q.push(d[i]);
    ll ans = 0;
    // thuc hien xoa k ki tu
    while(k-- && !q.empty()){
        int u = q.top(); q.pop();
        if(u-1>=1) q.push(u-1);
    }          
    while(!q.empty()){
           int u = q.top(); q.pop();
        ans += 1ll * u * u;                  
    }
    cout << ans << endl;
    return 0;  
}
