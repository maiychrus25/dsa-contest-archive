#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n; cin >> n;
    int a[n];
    for(int &x : a) cin >> x;
    ll cnt = 0;
    for(int i=1; i<n; i++){
        if(a[i] <= a[i-1]){
            int kc = a[i-1] + 1 - a[i];
            cnt += kc;
            a[i] = a[i-1] + 1;
        }
    }
    cout << cnt << endl;
    return 0;
} 