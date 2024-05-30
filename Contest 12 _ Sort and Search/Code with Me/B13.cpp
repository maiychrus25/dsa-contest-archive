#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n; cin >> n;
    int a[n];
    for(int i=0; i<n; i++){
        cin >> a[i];
    }
    sort(a, a + n, greater<int> ());
    int limit = 1e9, cnt = 0;
    for(int i=0; i<n; i++){
        if(limit == 0) break;
        cnt++;
        limit = min(limit-1, a[i]);
    }
    cout << cnt << endl;
    return 0;
}