#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          
#define maxn 101

int F[maxn][maxn];

int main(){         
    faster();        
    int n; cin >> n;
    int a[n], b[n] = {0};
    for(int i=0; i<n; i++) cin >> a[i];
    int maxLen = 0;
    for(int i=0; i<n; i++){
        int *it = lower_bound(b, b + maxLen + 1, a[i]);
        it--;
        int idx = (it-b);
        b[idx+1] = a[i];
        maxLen = max(maxLen, idx + 1);
    }
    cout << maxLen;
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
  int a[n], b[n] = {0};

  for (int i = 0; i < n; ++i) cin >> a[i];

  int maxLen = 0;
  for (int i = 0; i < n; ++i) {
    auto it = lower_bound(b, b + maxLen + 1, a[i]);
    it--;
    int idx = (it - b);

    b[idx + 1] = a[i];
    maxLen = max(maxLen, idx + 1);
  }

  cout << maxLen << "\n";

  return 0;
}
