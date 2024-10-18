#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          
#define maxn 1000001
                   
int F[maxn];

int main(){         
    faster();             
    int n; cin >> n;
    memset(F, 0, sizeof F);
    for(int i=1; i<=n; i++){
        F[i] = mod;
        string s = to_string(i);
        for(char c : s){
            F[i] = min(F[i], F[i-(c-'0')] + 1);
        }
    }
    cout << F[n];
    return 0;  
}          

// Last Update: Versin Clean Code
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

  int n; cin >> n;

  dp[0] = 0;
  for (int i = 1; i <= n; ++i) {
    dp[i] = MOD;
    string s = to_string(i);
    for (char c : s) {
      dp[i] = min(dp[i], dp[i - (c - '0')] + 1);
    }
  }

  cout << dp[n] << "\n";

  return 0;
}
