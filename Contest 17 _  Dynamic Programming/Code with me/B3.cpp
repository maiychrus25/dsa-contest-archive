#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);    
                                     
int n, S, a[205], F[205][500005];

int main(){         
    faster();    
    cin >> n >> S;
    for(int i=1; i<=n; i++) cin >> a[i];
    memset(F, 0, sizeof F);
    F[0][0] = 1;   // F[i][j] dai dien cho tinh den thoi diem phan tu thu i thi tong thu j da tao duoc chua
    for(int i=1; i<=n; i++){
        for(int j=0; j<=S; j++){
            if(j>=a[i]) F[i][j] = (F[i-1][j] || F[i-1][j-a[i]]);
            else F[i][j] = F[i-1][j];
        }
    }
    cout << F[n][S] << endl;
    return 0;  
}          

// cach 2
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);    
                                     
int n, S, a[205], F[500005];

int main(){         
    faster();
    cin >> n >> S;       
    for(int i=1; i<=n; i++) cin >> a[i];
    memset(F, 0, sizeof F);
    F[0] = 1;
    for(int i=1; i<=n; i++){
        for(int sum=S; sum>=0; sum--){
            if(sum>=a[i]) F[sum] = (F[sum] || F[sum-a[i]]);
        }    
    }
    cout << F[S];
    return 0;  
}          

// Last Update : Version clean code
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

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  int n, s;
  cin >> n >> s;

  int a[n + 1];
  for (int i = 1; i <= n; ++i) cin >> a[i];

  vector <int> dp(s + 5, 0);
  dp[0] = 1;

  for (int i = 1; i <= n; ++i) {
    for (int j = s; j >= a[i]; --j) {
      dp[j] = (dp[j] || dp[j - a[i]]);
    }
  }

  cout << dp[s] << "\n";

  return 0;
}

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

const int N = 5e5 + 5;
const int MOD = 1e9 + 7;

int dp[205][N];

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  int n, s;
  cin >> n >> s;

  int a[n + 1];
  for (int i = 1; i <= n; ++i) cin >> a[i];

  dp[0][0] = 1;
  for (int i = 1; i <= n; ++i) {
    for (int j = 0; j <= s; ++j) {
      if (j >= a[i]) 
        dp[i][j] = (dp[i - 1][j] || dp[i - 1][j - a[i]]);
      else dp[i][j] = dp[i-1][j];
    }
  }

  cout << dp[n][s] << "\n";

  return 0;
}
