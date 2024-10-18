// Anh Hoang
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

ll F[200005]; 
                          
struct Job{  
    int st, ed, profit;
    bool operator < (Job a){
        return this->ed < a.ed;
    }
};

int Find(Job a[], int l, int r, int st){
    int ans = -1;
    while(l<=r){
        int m = (l+r) >> 1;
        if(a[m].ed < st){
            ans = m;
            l = m + 1;
        }
        else r = m - 1;
    }
    return ans;
}    

int main(){         
    faster();               
    int n; cin >> n;
    Job a[n];
    for(int i=0; i<n; i++) cin >> a[i].st >> a[i].ed >> a[i].profit;
    sort(a, a + n);
    memset(F, 0, sizeof F);
    F[0] = a[0].profit;
      for(int i=1; i<n; i++){
       int t = Find(a, 0, i, a[i].st);
       if(t!=-1){
           F[i] = max(a[i].profit + F[t], F[i-1]);
       }
       else F[i] = max(1ll * a[i].profit, F[i-1]);
   }
   cout << F[n-1];    
   return 0;  
}          


// cach 2 Anh Vinh
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

ll F[200005]; 
                          
struct Job{  
    int st, ed, profit;
    bool operator < (Job a){
        return this->ed < a.ed;
    }
};

int Find(Job a[], int l, int r, int st){
    int ans = -1;
    while(l<=r){
        int m = (l+r) >> 1;
        if(a[m].ed >= st){
            ans = m;
            r = m - 1;
        }
        else l = m + 1;
    }
    return ans;
}    

int main(){         
    faster();               
    int n; cin >> n;
    Job a[n];
    for(int i=0; i<n; i++) cin >> a[i].st >> a[i].ed >> a[i].profit;
    sort(a, a + n);
    memset(F, 0, sizeof F);
    F[0] = a[0].profit;
      for(int i=1; i<n; i++){
       int t = Find(a, 0, i, a[i].st);
       if(t!=-1){
           F[i] = max(a[i].profit + F[t-1], F[i-1]);
       }
       else F[i] = max(1ll * a[i].profit, F[i-1]);
   }
   cout << F[n-1];    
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

const int N = 2e5 + 5;

struct Job {
  int st, ed, pr;
};

ll dp[N];
Job jobs[N];

int get(int idx) {
  int l = 1, r = idx - 1, ans = -1;

  while (l <= r) {
    int m = (l + r) >> 1;
    if (jobs[m].ed < jobs[idx].st) {
      ans = m;
      l = m + 1;
    }
    else r = m - 1;
  }
  return ans;
}

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  int n; cin >> n;
  for (int i = 1; i <= n; ++i)
    cin >> jobs[i].st >> jobs[i].ed >> jobs[i].pr;
  
  sort (jobs + 1, jobs + n + 1, [&] (const Job &o1, const Job &o2) -> bool {
    return o1.ed < o2.ed;
  });

  dp[1] = jobs[1].pr;
  for (int i = 2; i <= n; ++i) {
    int t = get(i);
    ll cur = jobs[i].pr;

    if (t != -1) cur += dp[t];
    dp[i] = max(dp[i - 1], cur);
  }

  cout << dp[n] << "\n";

  return 0;
}
