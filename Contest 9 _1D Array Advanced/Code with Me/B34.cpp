#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n, m; cin >> n >> m;
    int a[n], b[m];
    for(int &x : a) cin >> x;
    for(int &x : b) cin >> x;
    int idx = 0;
    for(int i=0; i<n; i++){
        if(idx==m) break;
        if(a[i]==b[idx]){
            idx++;
        }
    }
    if(idx==m) cout << "YES" << endl;
    else cout << "NO" << endl;
    return 0;
} 