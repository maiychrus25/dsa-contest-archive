#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int d[1000001], idx[1000001];

int cmp(int a, int b){
    if(d[a] == d[b]) return a < b;
    return d[a] > d[b];
}

int cmp1(int a, int b){
    if(d[a]==d[b]) return idx[a] < idx[b];
    return d[a] > d[b];
}

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n; cin >> n;
    int a[n];
    for(int i=0; i<n; i++){
        cin >> a[i]; d[a[i]]++;
        if(d[a[i]]==1) idx[a[i]] = i+1;
    }
    sort(a, a + n, cmp);
    for(int x : a) cout << x << " ";
    cout << endl;
    sort(a, a + n, cmp1);
    for(int x : a) cout << x << " ";
    return 0;
}