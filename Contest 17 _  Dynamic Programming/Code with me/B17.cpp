#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          
                           
int n, S, v[1005], w[1005], F[1005][1005];

int main(){         
    faster();       
    cin >> n >> S;
    for(int i=1; i<=n; i++) cin >> w[i];
    for(int i=1; i<=n; i++) cin >> v[i];
    memset(F, 0, sizeof F);
    for(int i=1; i<=n; i++){
        for(int j=1; j<=S; j++){
            if(j>=w[i]) F[i][j] = max(F[i-1][j], F[i-1][j-w[i]] + v[i]);
            else F[i][j] = F[i-1][j];
        }
    }
    cout << F[n][S];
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

int dp[N][N];

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  int n, s;
  cin >> n >> s;

  int w[n + 1], v[n + 1];
  for (int i = 1; i <= n; ++i) cin >> w[i];
  for (int i = 1; i <= n; ++i) cin >> v[i];

  for (int i = 1; i <= n; ++i) {
    for (int j = 1; j <= s; ++j) {
      if (j >= w[i]) 
        dp[i][j] = max(dp[i - 1][j], dp[i - 1][j - w[i]] + v[i]);
      else dp[i][j] = dp[i - 1][j];
    }
  }

  cout << dp[n][s] << "\n";

  return 0;
}
