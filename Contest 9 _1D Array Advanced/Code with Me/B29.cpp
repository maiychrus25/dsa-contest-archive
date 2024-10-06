#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n, k; cin >> n >> k;
    int a[n];
    for(int i=0; i<n; i++) cin >> a[i];
    sort(a, a + n);
    int l=0, r=0, cnt = 0;
    while(r<n){
        while(a[r]-a[l]>k){
            l++;
        }
        cnt = max(cnt, r-l+1); 
        r++;
    }
    cout << cnt << endl;
    return 0;
} 