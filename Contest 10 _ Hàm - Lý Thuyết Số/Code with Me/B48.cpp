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

// OR
#include "bits/stdc++.h"
//@MAIY 07!!
using namespace std;
using ll = long long;

#ifdef MAIY
#include "debug.h"
#else
#define debug(...) 166
#endif

#define ALL(x) (x).begin(), (x).end()
#define REP(i, n) for (int i = 0; i < (n); ++i)
#define FOR(i, a, b) for (int i = (a); i <= (b); ++i) 
#define FOD(i, a, b) for (int i = (a); i >= (b); --i) 

const int N = 1e7 + 5;
const int MOD = 1e9 + 7;

int fac[N], inv[N];

int bPow(int a, int b) {
  int ans = 1;
  while (b) {
    if (b & 1) ans = (1LL * ans * a) % MOD;
    a = (1LL * a * a) % MOD;
    b >>= 1;
  }
  return ans;
}

void init() {
  fac[0] = 1;
  for (int i = 1; i < N; ++i) 
    fac[i] = (1LL * fac[i - 1] * i) % MOD;

  inv[N - 1] = bPow(fac[N - 1], MOD - 2);
  for (int i = N - 2; i >= 0; --i)
    inv[i] = (1LL * inv[i + 1] * (i + 1)) % MOD;
}

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  init();
  string s; cin >> s;

  int n = s.length();
  vector <int> cnt(256, 0);

  for (char c : s) cnt[c]++;

  int ans = fac[n];
  for (char c : s) if (cnt[c]) {
    ans = (1LL * ans * inv[cnt[c]]) % MOD;
    cnt[c] = 0;
  }
  cout << ans << "\n";

  return 0;
}
