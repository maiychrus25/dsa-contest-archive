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
    set<int> se(a, a + n);
    set<int> st;
    for(int x : b){
        if(se.count(x)) st.insert(x);
        se.insert(x);
    }
    for(int x : se) cout << x << " ";
    cout << endl;
    for(int x : st) cout << x << " ";
    return 0;
} 