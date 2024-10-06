#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int idx[200005];

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n; cin >> n;
    for(int i=1; i<=n; i++){
        int x; cin >> x;
        idx[x] = i;
    }
    int cnt = 1;
    for(int i=2; i<=n; i++){
        if(idx[i]<idx[i-1]) cnt++;
    }
    cout << cnt << endl;
    return 0;
}