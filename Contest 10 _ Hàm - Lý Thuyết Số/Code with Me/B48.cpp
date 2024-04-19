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
    string s; cin >> s;
    map<char, int> mp;
    for(char c : s){
        mp[c]++;
    }
    long long res = factorial(s.length(), mod), tmp = 1;
    for(auto it : mp){
        ll ans = factorial(it.second, mod);
        tmp *= ans;
        tmp %= mod;
    }
    ll inv = inverse(tmp, mod);
    cout << res * inv % mod << endl;
}