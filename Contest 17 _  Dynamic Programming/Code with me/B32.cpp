#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

int F[250005];

int main(){         
    faster();              
    int n; cin >> n;
    int S = n * (n + 1) / 2;
    if(S % 2 == 0){
        S /= 2;
        memset(F, 0, sizeof F);
        F[0] = 1;
        int ans = 0;
        for(int i=1; i<=n; i++){
            for(int j=S; j>=1; j--){
                if(j>=i){
                    F[j] += F[j-i];
                    F[j] %= mod;
                    if(i==n && j==S){
                        ans = F[j-i];
                    }
                }
            }
        }
        cout << ans;
    }
    else cout << 0 << endl;
    return 0;  
}          

// cach 2
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

int F[250005];
      
ll powMod(ll a, ll b){
    ll ans = 1;
    while(b){
        if(b % 2) ans =(ans * a) % mod;
        a = (a * a) % mod;
        b /= 2;
    }
    return ans;
}

int main(){         
    faster();              
    int n; cin >> n;
    int S = n * (n + 1) / 2;
    if(S % 2 == 0){
        S /= 2;
        memset(F, 0, sizeof F);
        F[0] = 1;
        int ans = 0;
        for(int i=1; i<=n; i++){
            for(int j=S; j>=1; j--){
                if(j>=i) F[j] += F[j-i], F[j] %= mod;
            }
        }    
        cout << (F[S] * powMod(2, mod-2)) % mod;       
    }
    else cout << 0 << endl;
    return 0;  
}          

// Last Update: Version Clean Code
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

const int N = 5e3 + 5;
const int MOD = 1e9 + 7;

int dp[N];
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
  int n; cin >> n;

  int s = 1LL * n * (n + 1) / 2;
  if ((s >> 1) & 1) return cout << 0, 0;

  s >>= 1;
  dp[0] = 1;

  for (int i = 1; i <= n; ++i) {
    for (int j = s; j >= i; --j) {
      dp[j] = (1LL * dp[j] + dp[j - i]) % MOD;
    
    }
  }

  cout << (1LL * dp[s] * inv[2]) % MOD << "\n";

  return 0;
}
