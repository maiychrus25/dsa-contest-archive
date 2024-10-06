#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n, m; cin >> n >> m;
    int b[m];
    multiset<int> ms;
    for(int i=0; i<n; i++){
        int x; cin >> x; ms.insert(x);
    }
    for(int &x : b) cin >> x;
    for(int x : b){
        auto it = ms.upper_bound(x);
        if(it != ms.begin()){
            cout << *(--it) << endl;
            ms.erase(it);
        }
        else cout << -1 << endl;
    }
    return 0;
}