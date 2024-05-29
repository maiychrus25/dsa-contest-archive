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
    ll cnt = 0;
    for(int i=0; i<n; i++){
        int *pos = lower_bound(b, b + m, a[i]);
        int *pos1 = upper_bound(b, b + m, a[i]);
        if(pos!=b || *pos == a[i]) cnt += pos1-pos;
    }
    cout << cnt << endl;
    return 0;
} 

// or 
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n, m; cin >> n >> m;
    int a[n], b[m];
    map<int, int> mp;
    for(int i=0; i<n; i++){
        cin >> a[i];
        mp[a[i]]++;
    }
    ll cnt = 0;
    for(int i=0; i<m; i++){
        cin >> b[i];
        cnt += mp[b[i]];
    }
    cout << cnt << endl;
    return 0;
} 