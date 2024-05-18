#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n; cin >> n;
    int a[n];
    for(int &x : a) cin >> x;
    int max_val = a[0];
    cout << a[0] << " ";
    for(int i=1; i<n; i++){
        if(a[i] > max_val){
            cout << a[i] << " ";
            max_val = a[i];
        }
    }
    return 0;
} 