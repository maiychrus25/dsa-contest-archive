#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

int F[505][505];

int TrimHCN(int n, int m){
    if(n == m) return 0;
    if(F[n][m]) return F[n][m];
    int ans = 1e9;
    for(int i=1; i<=n-1; i++){
        ans = min(ans, TrimHCN(i, m) + TrimHCN(n-i, m) + 1);
    }
    for(int i=1; i<=m-1; i++){
        ans = min(ans, TrimHCN(i, n) + TrimHCN(m-i, n) + 1);
    }
    return F[n][m] = ans;
}

int main(){         
    faster();            
    int a, b; cin >> a >> b;
    cout << TrimHCN(a, b);  
    return 0;  
}          

// cach 2 toi uu hon
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

int F[505][505];

int TrimHCN(int n, int m){
    if(n == m) return 0;
    if(F[n][m]) return F[n][m];
    int ans = 1e9;
    for(int i=1; i<=n/2; i++){
        ans = min(ans, TrimHCN(i, m) + TrimHCN(n-i, m) + 1);
    }
    for(int i=1; i<=m/2; i++){
        ans = min(ans, TrimHCN(i, n) + TrimHCN(m-i, n) + 1);
    }
    return F[n][m] = ans;
}

int main(){         
    faster();            
    int a, b; cin >> a >> b;
    cout << TrimHCN(a, b);  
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

const int N = 505;
int dp[N][N];

int solve(int n, int m) {
  if (n == m) return 0;
  if (dp[n][m] != -1) return dp[n][m];

  int ans = 1e9;
  for (int i = 1; i < n; ++i) 
    ans = min(ans, solve(i, m) + solve(n - i, m) + 1);

  for (int i = 1; i < m; ++i)
    ans = min(ans, solve(i, n) + solve(m - i, n) + 1);
  return dp[n][m] = ans;
}

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  int n, m;
  cin >> n >> m;

  memset (dp, -1, sizeof dp);
  cout << solve(n, m) << "\n";

  return 0;
}
