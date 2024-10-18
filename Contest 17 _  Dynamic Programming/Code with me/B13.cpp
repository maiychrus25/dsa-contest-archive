#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

int n, S, w[25005], F[105][25005];

int main(){         
    faster();       
    cin >> S >> n;
    for(int i=1; i<=n; i++) cin >> w[i];
    memset(F, 0, sizeof F);
    for(int i=1; i<=n; i++){
        for(int j=1; j<=S; j++){
            if(j>=w[i]) F[i][j] = max(F[i-1][j], F[i-1][j-w[i]]+w[i]);
            else F[i][j] = F[i-1][j];
        }
    }    
    cout << F[n][S];
    return 0;  
}          

// cach 2
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

int n, S, w[25005], F[25005];
    
int main(){         
    faster();       
    cin >> S >> n;
    for(int i=1; i<=n; i++) cin >> w[i];
    memset(F, 0, sizeof F);
    F[0] = 1;
    for(int i=1; i<=n; i++){
        for(int j=S; j>=1; j--){
            if(j>=w[i]) F[j] = (F[j] || F[j-w[i]]);
        }
    }
    for(int i=S; i>=0; i--){
        if(F[i]){
            cout << i << endl;
            break;
        }
    }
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

const int N = 105;
const int M = 25005;
const int MOD = 1e9 + 7;

int dp[N][M];

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  int s, n;
  cin >> s >> n;

  vector <int> w(n + 1);
  for (int i = 1; i <= n; ++i) cin >> w[i];

  for (int i = 1; i <= n; ++i) {
    for (int j = 1; j <= s; ++j) {
      if (j >= w[i]) 
        dp[i][j] = max(dp[i - 1][j], dp[i - 1][j - w[i]] + w[i]);
      else dp[i][j] = dp[i - 1][j];
    }
  }

  cout << dp[n][s] << "\n";

  return 0;
}
