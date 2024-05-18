#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int d[10000001];

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n, m; cin >> n >> m;
    int a[n], b[m];
    for(int &x : a){
        cin >> x; d[x] = 1;
    }
    for(int &x : b){
        cin >> x; 
        if(d[x]==1) d[x] = 2;
    }
    int len = *max_element(a, a + n);
    for(int i=0; i<=len; i++){
        if(d[i]==2) cout << i << " ";
    }
    cout << endl;
    set<int> se(a, a + n);
    se.insert(b, b + m);
    for(int x : se) cout << x << " ";
    return 0;
} 