#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);    

int F[1000001];

int main(){         
    faster();  
    int n; cin >> n;
    int a[n+1];          
    for(int i=1; i<=n; i++) cin >> a[i];          
    memset(F, 0, sizeof F);
    F[1] = a[1];
    F[2] = max(a[1], a[2]);
    for(int i=3; i<=n; i++) F[i] = max(F[i-2] + a[i], F[i-1]);
    cout << F[n] << endl;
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

int dp[N];

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  int n; cin >> n;
  vector <int> a(n + 1);  
  for (int i = 1; i <= n; ++i) cin >> a[i];

  dp[1] = a[1];
  for (int i = 2; i <= n; ++i) 
    dp[i] = max(dp[i - 1], dp[i - 2] + a[i]);
  cout << dp[n] << "\n";

  return 0;
}
