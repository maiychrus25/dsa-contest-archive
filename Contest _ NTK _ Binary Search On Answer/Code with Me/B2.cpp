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

int n, k, a[1000001];

int f(int mid){
    int partition = 1, sum = 0;
    for(int i=0; i<n; i++){
        sum += a[i];
        if(sum > mid){
            partition++;
            sum = a[i];
        }
    }
    return partition;
}

int main(){
    faster();
    cin >> n >> k;
    for(int i=0; i<n; i++) cin >> a[i];
    int left = *max_element(a, a + n), right = k * accumulate(a, a + n), res = -1;
    while(left<=right){
        int mid = (left + right) >> 1;
        if(f(mid)<=k){
            res = mid;
            right = mid - 1;
        }
        else left = mid + 1;;
        cout << left << " " << right << " " << mid << " " << f(mid) << endl;
    }
    cout << res << endl;
    return 0;  
}

// cach 2
class Solution {
public:
    int spilitArrayChecks(vector<int> nums, int mid, int k){
        int partition = 1, sum = 0;
        for(int i=0; i<nums.size(); i++){
            sum += nums[i];
            if(sum > mid){
                sum = nums[i];
                partition++;
            }
        }
        return partition<=k;
    }
    int splitArray(vector<int>& nums, int k) {
        int left = *max_element(nums.begin(), nums.end()), right = accumulate(nums.begin(), nums.end(), 0), res = -1;
        while(left<=right){
            int mid = (left + right) / 2;
            if(spilitArrayChecks(nums, mid, k)){
                res = mid;
                right = mid - 1;
            }
            else left = mid + 1;
        }
        return res;
    }
};

// Update Last Version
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
  int partition = 1;
  ll sum = 0;
  for (int i = 0; i < n; ++i) {
    sum += a[i];
    if (sum > mid) {
      partition++;
      sum = a[i];
    } 
  }
  return partition;
}

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  cin >> n >> k;
  for (int i = 0; i < n; ++i)
    cin >> a[i];

  ll left = *max_element(nums.begin(), nums.end()), right = 1e18, ans = -1;
  
  while (left <= right) {
    ll mid = (left + right) >> 1;
    cout << mid << " ";
    if (f(mid) <= k || mid < 0) {
      ans = mid;
      right = mid - 1;
    } else left = mid + 1;
  }

  cout << ans << "\n";

  return 0;
}
