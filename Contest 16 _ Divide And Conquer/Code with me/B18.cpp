#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define fi first
#define se second
#define pb push_back
#define pii pair<int, int>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

vector<ll> v;       
                 
void solve(ll n){
    ll i = 0, mu = 0;
    while(n){
        i++;
        if(i==1){
            v.pb(1); mu = 1;
        }
        else{
            mu *= 2; v.pb(mu);
        }
        n /= 2;
    }
}

ll countBit1(ll n, ll k, ll idx){
    if(k % 2) return 1;
    if(k<v[idx]) return countBit1(n/2, k, idx-1);
    else if(k==v[idx]) return n % 2;
    else return countBit1(n/2, 2 * v[idx]-k, idx-1);
}

int main(){         
    faster();                         
    ll n, l, r; cin >> n >> l >> r;
    ll ans = 0;    
    solve(n);
    for(ll i=l; i<=r; i++){
        ans += countBit1(n, i, v.size()-1);
    }
    cout << ans << endl;
    return 0;  
}          