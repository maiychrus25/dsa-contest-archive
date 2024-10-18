#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);    

int F[1005];
    
int main(){         
    faster();                   
    int n; cin >> n;
    int a[n];
    for(int i=0; i<n; i++) cin >> a[i];
    int max_val = 0;
    for(int i=0; i<n; i++){
        F[i] = a[i];
        for(int j=0; j<i; j++){
            if(a[i] > a[j]) F[i] = max(F[i], F[j] + a[i]);
        }
        max_val = max(max_val, F[i]);
    }
    cout << max_val << endl;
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

const int N = 1e4 + 5;
const int MOD = 1e9 + 7;

int dp[N];

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  int n; cin >> n;
  vector <int> a(n);
  for (int i = 0; i < n; ++i)
    cin >> a[i];

  int max_val = 0;
  for (int i = 0; i < n; ++i) {
    dp[i] = a[i];
    for (int j = 0; j < i; ++j) 
      if (a[i] > a[j]) {
        dp[i] = max(dp[i], dp[j] + a[i]);
      }
    max_val = max(max_val, dp[i]);
  }

  cout << max_val << "\n";

  return 0;
}
