#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          
const int maxn = (int)1e6 + 5;

int F[1005][1005];  
  
int main(){         
    faster();           
    int n; cin >> n;
    int a[n+1][n+1];
    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
               char c; cin >> c;
            if(c == '.') a[i][j] = 1;
            else a[i][j] = 0;
        }
    }
    memset(F, 0, sizeof F);
    F[0][1] = 1;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
            if(a[i][j]) F[i][j] += F[i-1][j] + F[i][j-1];    
            else F[i][j] = 0;
            F[i][j] %= mod;
        }    
    }
    cout << F[n][n];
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

const int N = 1e3 + 5;
const int MOD = 1e9 + 7;
const ll INF = 0x3f3f3f3f3f;

int dp[N][N];

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  int n; cin >> n;
  int a[n + 1][n + 1];

  for (int i = 1; i <= n; ++i) {
    for (int j = 1; j <= n; ++j) {
      char x; cin >> x;
      if (x == '.') a[i][j] = 1;
      else a[i][j] = 0;
    }
  }

  dp[0][1] = 1;
  for (int i = 1; i <= n; ++i) {
    for (int j = 1; j <= n; ++j) {
      if (a[i][j]) 
        dp[i][j] = (1LL * dp[i - 1][j] + dp[i][j - 1]) % MOD;
    }
  }

  cout << dp[n][n] << "\n";

  return 0;
}
