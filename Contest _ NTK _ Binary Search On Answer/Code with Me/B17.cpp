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
const int maxn = 5 * 1e6 + 7;
const int mod = 1e9 + 7;

int n, k, a[200005];

ll f(ll mid){
    ll res = 0;
    for(int i=0; i<n; i++){
        res += mid / a[i];
    }
    return res;
}

int main(){
    faster();
    cin >> n >> k;
    for(int i=0; i<n; i++) cin >> a[i];
    ll left = 0, right = 1e18, res = -1;
    while(left<=right){
        ll mid = (left+right)/2;
        ll cnt = f(mid);
        if(cnt>=k | cnt < 0){
            res = mid;
            right = mid - 1;
        }
        else left = mid + 1;
        // cout << left << " " << right <<  " " << mid << " " << f(mid) << endl;
    }
    cout << res << endl;
    return 0;  
}