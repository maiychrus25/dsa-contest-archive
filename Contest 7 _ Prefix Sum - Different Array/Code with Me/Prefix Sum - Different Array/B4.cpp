#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n; cin >> n;
    int a[n];
    for(int &x : a) cin >> x;
    int D[n] = {0};
    for(int i=0; i<n; i++){
        if(i == 0) D[i] = a[i];
        else D[i] = a[i] - a[i-1];
    }
    for(int i=0; i<n; i++) cout << D[i] << " ";
    return 0;
} 