#include <bits/stdc++.h>
#include <stack>
#include <queue>
using namespace std;
using ll = long long;

ll factorial(int n, int mod){
    if(n==0||n==1) return 1;
    return ((n%mod) * factorial(n-1, mod) % mod);
}

ll powMod(ll a, ll b, int mod){
    ll ans = 1;
    while(b){
        if(b%2){
            ans *= (a%mod);
            ans %= mod;
        }
        a *= (a%mod);
        a %= mod;
        b/=2;
    }
    return ans;
}

ll inverse(ll a, int p){
    return powMod(a, p-2, p);
}

int main() {
    int mod = 1e9 + 7;
    int n; cin >> n;
    ll res = factorial(n, mod);
    int a[4];
    for(int &x : a) cin >> x;
    ll tmp = 1;
    for(int x : a){
        tmp *= factorial(x, mod);
        tmp %= mod;
    }
    ll inv = inverse(tmp, mod);
    cout << res * inv % mod << endl;
}