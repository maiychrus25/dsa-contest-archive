#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

ll F[100001][105];

int main(){         
    faster();   
    int n, m; cin >> n >> m;
    int a[n+1];        
    for(int i=1; i<=n; i++) cin >> a[i];
    if(a[1]) F[1][a[1]] = 1;
    else{
        for(int i=1; i<=m; i++) F[1][i] = 1;
    }    
    for(int i=2; i<=n; i++){
        if(a[i] == 0){
            for(int j=1; j<=m; j++){
                F[i][j] = F[i-1][j] + F[i-1][j-1] + F[i-1][j+1];
                F[i][j] %= mod;
            }
        }
        else F[i][a[i]] = F[i-1][a[i]] + F[i-1][a[i]-1] + F[i-1][a[i]+1], F[i][a[i]] %= mod;
    }    
    ll ans = 0;
    for(int i=1; i<=m; i++) ans += F[n][i], ans %= mod;
    cout << ans << endl;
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

const int N = 1e5 + 5;
const int M = 1e3 + 5;
const int MOD = 1e9 + 7;

int dp[N][M];

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  int n, m;
  cin >> n >> m;

  int a[n + 1];
  for (int i = 1; i <= n; ++i) cin >> a[i];

  if (a[1]) dp[1][a[1]] = 1;
  else for (int i = 1; i <= m; ++i) dp[1][i] = 1;

  for (int i = 2; i <= n; ++i) {
    if (a[i] == 0) {
      for (int j = 1; j <= m; ++j) {
        dp[i][j] = dp[i - 1][j] + dp[i - 1][j] + dp[i - 1][j];
        dp[i][j] %= MOD;
      }
    }
    else dp[i][a[i]] = (1LL * dp[i - 1][a[i]] + dp[i - 1][a[i] - 1] + dp[i - 1][a[i] + 1]) % MOD;
  }

  int ans = 0;
  for (int i = 1; i <= m; ++i) ans = (1LL * ans + dp[n][i]) % MOD;

  cout << ans << "\n";

  return 0;
}
