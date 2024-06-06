#include <bits/stdc++.h>                                  
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

int main(){
    faster();            
    int n; cin >> n;
    int a[n];
    for(int i=0; i<n; i++) cin >> a[i];
    priority_queue<ll, vector<ll>, greater<ll>> q;
    for(int x : a) q.push(x);
    ll ans = 0;
    while(q.size() >= 2){
           ll o1 = q.top(); q.pop();
        ll o2 = q.top(); q.pop();
        ans += o1 + o2;
        q.push(o1+o2);
    }    
    cout << ans << endl;
    return 0;  
}