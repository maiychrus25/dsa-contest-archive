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
    int ok=1;
    for(int i=1; i<n; i++) if(a[i]<=a[i-1]) ok=0;
    if(!ok) cout << "NO\n";
    else cout << "YES\n";
    return 0;
} 