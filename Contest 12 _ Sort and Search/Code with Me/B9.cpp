#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n; cin >> n;
    int a[n];
    for(int i=0; i<n; i++) cin >> a[i];
    sort(a, a + n);
    int q; cin >> q;
    while(q--){
        int x; cin >> x;
        if(binary_search(a, a + n, x)) cout << "YES\n";
        else cout << "NO\n";
    }
    return 0;
}