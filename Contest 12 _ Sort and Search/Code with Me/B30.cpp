#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n, m; cin >> n >> m;
    int a[n], b[m];
    for(int &x : a) cin >> x;
    for(int &x : b) cin >> x;
    sort(a, a + n);
    sort(b, b + m);
    int l = 0, r = 0, cnt = 0;
    while(l<n && r<m){
        if(abs(a[l]-b[r]) <= 1){
            cnt++;
            l++; r++;
        }
        else{
            if(a[l]>b[r]) r++;
            else l++;
        }
    }
    cout << cnt << endl;
    return 0;
}