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
    for(int i=1; i<=S; i++) F[i] = 1e9;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=S; j++){
             if(j>=a[i]) F[j] = min(F[j], F[j-a[i]] + 1);
        }
    }       
    if(F[S]==1e9) cout << -1;
    else cout << F[S];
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

ll dp[N];

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  int n, s;
  cin >> n >> s;

  int a[n + 1];
  for (int i = 1; i <= n; ++i) cin >> a[i];

  memset (dp, 0x3f, sizeof dp);
  
  dp[0] = 0;
  for (int i = 1; i <= n; ++i) {
    for (int j = 1; j <= s; ++j) {
      if (j >= a[i]) 
        dp[j] = min(dp[j], dp[j-a[i]] + 1);
    }
  }

  if (dp[s] == INF) return cout << -1, 0;
  cout << dp[s] << "\n";

  return 0;
}


// Last Update: Clean Version - 03/10/2025
/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.08.07 19:54:17
**/

#include <bits/stdc++.h>
//@MAIY 07!!
#pragma optimization_level 3
#pragma GCC optimize("Ofast,no-stack-protector,unroll-loops,fast-math,O3")
#pragma GCC target("sse,sse2,sse3,ssse3,sse4,popcnt,abm,mmx,avx")
#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#pragma GCC optimization ("unroll-loops")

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



signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  int n, s;
  cin >> n >> s;

  vector <int> a(n + 1);
  for (int i = 1; i <= n; ++i) {
    cin >> a[i];
  }

  vector <vector <int>> dp(n + 1, vector <int> (s + 1, 1e9));
  dp[0][0] = 0;
  for (int i = 1; i <= n; ++i) {
    dp[i][0] = 0;
  }

  for (int i = 1; i <= n; ++i) {
    for (int j = 1; j <= s; ++j) {
      if (j >= a[i]) {
        dp[i][j] = min(dp[i - 1][j], dp[i][j - a[i]] + 1);
      } else dp[i][j] = dp[i - 1][j];
    }
  }
  cout << dp[n][s] << "\n";

  return 0;
}
