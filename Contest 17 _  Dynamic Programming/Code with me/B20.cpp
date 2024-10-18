#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

int F[1000001];
  
int main(){         
    faster();        
    int n, S; cin >> n >> S;
    int a[n+1];
    for(int i=1; i<=n; i++) cin >> a[i];
    memset(F, 0, sizeof F);
    F[0] = 1;
    for(int j=1; j<=S; j++){
        for(int i=1; i<=n; i++){
            if(j>=a[i]) F[j] += F[j-a[i]];
            F[j] %= mod;
        }
    }
    cout << F[S] << endl;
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

const int N = 1e6 + 5;
const int MOD = 1e9 + 7;
const ll INF = 0x3f3f3f3f3f;

int dp[N];

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  int n, s;
  cin >> n >> s;

  int a[n + 1];
  for (int i = 1; i <= n; ++i) cin >> a[i];

  dp[0] = 1;  
  for (int j = 1; j <= s; ++j) {
    for (int i = 1; i <= n; ++i) {
      if (j >= a[i]) 
        dp[j] = (1LL * dp[j] + dp[j - a[i]]) % MOD;  
    }
  }

  cout << dp[s] << "\n";

  return 0;
}
