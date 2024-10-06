#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int d[10000001];

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n; cin >> n;
    int a[n], max_val = 0;
    for(int i=0; i<n; i++){
        cin >> a[i]; d[a[i]]++;
        max_val = max(max_val, a[i]);
    }
    for(int i=0; i<=max_val; i++){
        if(d[i]){
            cout << i << " " << d[i] << endl;
        }
    }
    cout << endl;
    for(int i=0; i<n; i++){
        if(d[a[i]]){
            cout << a[i] << " " << d[a[i]] << endl;
            d[a[i]] = 0;
        }
    }
    return 0;
} 