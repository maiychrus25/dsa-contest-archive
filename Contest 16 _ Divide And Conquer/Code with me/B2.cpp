#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define fi first
#define se second
#define pb push_back
#define pii pair<int, int>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

int rev(int n){
    int rev = 0;
    while(n){
        rev = rev * 10 + n % 10;
        n /= 10;
    }
    return rev;
}    

ll binPow(ll a, ll b){
    ll ans = 1;
    while(b){
        if(b % 2){
            ans *= (a % mod); ans %= mod;
        }
        a *= (a % mod);
        a %= mod;
        b /= 2;
    }
    return ans;
}

ll powMod(int a, int b){
    if(b==0) return 1;
    ll x = powMod(a, b/2);
    if(b % 2 == 0) return x * x % mod;
    else return ((a % mod) * (x * x % mod)) % mod;
} 

int main(){      
    faster(); 
    int n, k; cin >> n >> k;
    cout << powMod(n, rev(n)) << endl;
    return 0;  
}          