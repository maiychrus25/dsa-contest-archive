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

int n, k, a[maxn];

int f(int mid){
    int res = 0;
    for(int i=0; i<n; i++){
        res += ceil(1.0 * a[i] / mid);
    }
    return res;
}

int main(){
    faster();
    cin >> n >> k;
    for(int i=0; i<n; i++) cin >> a[i];
    int left = 1, right = *max_element(a, a + n), res = -1;
    while(left<=right){
        int mid = (left + right) >> 1;
        if(f(mid)<=k){
            res = mid;
            right = mid - 1;
        }
        else left = mid + 1;
    }
    cout << res << endl;
    return 0;  
}