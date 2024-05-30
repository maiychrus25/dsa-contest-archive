#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n; cin >> n;
    set<int> se;
    for(int i=0; i<n; i++){
        int x; cin >> x;
        se.insert(x);
    }
    cout << se.size() << endl;
    return 0;
}
