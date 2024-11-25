#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define fi first
#define se second
#define pb push_back
#define sz size()
#define ll long long
#define FOR(i, a, b) for(int i = a; i <= b; ++i)
#define FORD(i, a, b) for(int i = a; i > b; --i)
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
#define vi vector<int>
#define vll vector<ll>
#define endl '\n'
const int maxn = 5 * 1e4 + 5;
const int mod = 1e9 + 7;


// Luu Y:
//     + Ham Don dieu Giam
//     + Neu f(mid)<=k thi xet xem neu minh giam tong nho di lieu co the chia mang thanh cac mang con nho hon k ko
//     + Neu f(mid)>k thi tang tong len de giam mang con xuong


int SpeedEatingChecks(vector<int> v, int mid, int h){
    int curHour = 0;
    for(int i=0; i<v.size(); i++){
        curHour += ceil(1.0 * v[i] / mid);
    }
    return curHour <= h;
}

int minEatingSpeed(vector<int> v, int h){
    int left = 1, right = *max_element(v.begin(), v.end()), res = -1;
    while(left<=right){
        int mid = (left + right) >> 1;
        if(SpeedEatingChecks(v, mid, h)){
            res = mid;
            right = mid - 1;
        }
        else left = mid + 1;
    }
    return res;
}

int main(){
    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif
    faster();
    int n, h; cin >> n >> h;
    vector<int> v(n);
    for(int &x : v) cin >> x;
    cout << minEatingSpeed(v, h) << endl;
    return 0;  
}

// Last Update Version
/**
 *    author:  tourist
 *    created: 2024.11.23 21:17:25
**/

#include <bits/stdc++.h>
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
int a[N], n, k;

ll f(ll mid) {
  int ans = 0;
  for (int i = 0; i < n; ++i) {
    ans += ceil(1.0 * a[i] / mid);
  }
  return ans;
}

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  cin >> n >> k;
  for (int i = 0; i < n; ++i)
    cin >> a[i];

  ll left = 1, right = 1e18, ans = -1;

  while (left <= right) {
    ll mid = (left + right) >> 1;
    if (f(mid) <= k || mid < 0) {
      ans = mid;
      right = mid - 1;
    } else left = mid + 1;
  }

  cout << ans << "\n";

  return 0;
}
