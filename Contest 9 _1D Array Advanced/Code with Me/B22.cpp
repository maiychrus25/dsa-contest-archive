#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n, k; cin >> n >> k;
    int a[n];
    for(int &x : a) cin >> x;
    ll cnt = 0;
    for(int i=1; i<n; i++){
        if(a[i] <= a[i-1]){
            int tmp = a[i-1] - a[i] + 1;
            int kc = (tmp+k-1) / k;
            cnt+=kc;
            a[i] += kc * k;
        }
    }
    cout << cnt << endl;
    return 0;
} 