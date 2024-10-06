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

// or
#include <bits/stdc++.h>
//@MAIY 07!!
using namespace std;
using ll = long long;

#ifndef MAIY
#include "D:\CNTT\Source\debug.h"
#else
#define debug(...) 166
#endif

const int mod = (int) 1e9 + 7;
const int N = (int) 1e6 + 5;

int binPow(int a, int b, int mod) {
  int ans = 1;
  while (b) {
    if (b & 1) ans = (1LL * ans * a) % mod;
    a = (1LL * a * a) % mod;
    b >>= 1;
  }
  return ans;
}

int fac[N];
int inv[N];

void init() {
  fac[0] = 1;
  for (int i = 1; i < N; ++i)
    fac[i] = (1LL * fac[i - 1] * i) % mod;

  inv[N - 1] = binPow(fac[N - 1], mod - 2, mod);
  for (int i = N - 2; i >= 0; --i)
    inv[i] = (1LL * inv[i + 1] * (i + 1)) % mod;
}

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifndef MAIY 
    freopen("in1.txt", "r", stdin); 
  #endif

  int n; cin >> n;
  int k1, k2, k3, k4;
  cin >> k1 >> k2 >> k3 >> k4;

  init();
  cout << (1LL * fac[n] * inv[k1]) % mod * inv[k2] % mod * inv[k3] % mod * inv[k4] % mod;

  return 0;
}
