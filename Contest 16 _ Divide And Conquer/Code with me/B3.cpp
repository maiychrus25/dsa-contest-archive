#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define fi first
#define se second
#define pb push_back
#define pii pair<int, int>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

ll powMod(int a, ll b){
    if(b==0) return 1;
    ll x = powMod(a, b/2);
    if(b % 2 == 0) return x * x % mod;
    else return ((a % mod) * (x * x % mod)) % mod;
}

int main(){       
    faster(); 
    ll n; cin >> n;
    cout << powMod(2, n-1) << endl;
    return 0;  
}          