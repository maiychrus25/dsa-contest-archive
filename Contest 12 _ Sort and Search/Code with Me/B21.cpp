#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n, m; cin >> n >> m;
    int a[n], b[m];
    for(int &x : a) cin >> x;
    for(int &x : b) cin >> x;
    map<int, int> mp;
    set<int> se(a, a + n);
    for(int x : a) mp[x] = 1;
    for(int x : b) if(mp[x]==1) mp[x]=2;
    for(int i=0; i<n; i++){
        if(mp[a[i]]==2) cout << a[i] << " ";
    }
    cout << endl;
    se.insert(b, b + m);
    for(int x : se) cout << x << " ";
    return 0;
}