#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n; cin >> n;
    int d0=0, d1=0, d2=0;
    for(int i=0; i<n; i++){
        int x; cin >> x;
        if(x==0) d0++;
        else if(x==1) d1++;
        else d2++;
    }
    while(d0--) cout << 0 << " ";
    while(d1--) cout << 1 << " ";
    while(d2--) cout << 2 << " ";
    return 0;
} 