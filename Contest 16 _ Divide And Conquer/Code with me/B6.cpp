#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define fi first
#define se second
#define pb push_back
#define pii pair<int, int>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

ll crossingSum(int a[], int l, int m, int r){
    ll sumLeft = 0, maxLeft = 0;
    ll sumRight = 0, maxRight = 0;
    for(int i=m; i>=l; i--){
        sumLeft += a[i];    
        maxLeft = max(maxLeft, sumLeft);
    }                                    
    for(int i=m+1; i<=r; i++){
        sumRight += a[i];
        maxRight = max(maxRight, sumRight);
    }                 
    return maxLeft + maxRight;
}

ll maxSum(int a[], int l, int r){
    if(l==r) return a[r];
    int m = (l+r) >> 1;
    return max({maxSum(a, l, m), maxSum(a, m+1, r), crossingSum(a, l, m, r)});
}

int main(){       
    faster();                        
    int n; cin >> n;
    int a[n];
    for(int i=0; i<n; i++) cin >> a[i];
    cout << maxSum(a, 0, n-1);
    return 0;  
}          

// cach 2
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define fi first
#define se second
#define pb push_back
#define pii pair<int, int>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

int main(){       
    faster();                        
    int n; cin >> n;
    int a[n];
    for(int i=0; i<n; i++) cin >> a[i];    
    ll ans = -1e9, tmp = 0;
    for(int i=0; i<n; i++){
        tmp += a[i];
        ans = max(ans, tmp);
        if(tmp < 0) tmp = 0;
    }                           
    cout << ans;
    return 0;  
}          

// Last Update
#include "bits/stdc++.h"
using namespace std;
using ll = long long;

const int mod = 1e9 + 7;
const int N = 50;
ll a[N];

struct Data {
    ll suf, prf, ans, sum;
    // sum: tong cua (l, r)
    // ans: tong day con max (l, r);
    // prf: tong tien to cua (l, r)
    // suf: tong hau to cua (l, r)
    Data(ll a = 0, ll b = 0, ll c = 0, ll d = 0) : suf(a), prf(b), ans(c), sum(d) {};
};

Data merge(Data L, Data R) {
    Data x;
    x.sum = L.sum + R.sum;
    x.ans = max({L.ans, R.ans, L.suf + R.prf});
    x.prf = max(L.prf, L.sum + R.prf);
    x.suf = max(R.suf, R.sum + L.suf);
    return x;
}

Data solve(int l, int r) {
    if (l == r) return Data(a[l], a[l], max(0LL, a[l]), a[l]);
    int m = (l + r) >> 1;
    Data L = solve(l, m);
    Data R = solve(m + 1, r);
    return merge(L, R);
}

int main() {
    cin.tie(0) -> sync_with_stdio(0);

    int n; cin >> n;
    for (int i = 1; i <= n; ++i) cin >> a[i];

    Data x = solve(1, n);
    cout << x.ans << "\n";

    return 0;
}
