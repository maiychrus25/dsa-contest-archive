#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n, m, k; cin >> n >> m >> k;
    int a[n], b[m];
    for(int &x : a) cin >> x;
    for(int &x : b) cin >> x;
    sort(a, a + n);
    sort(b, b + m);
    int i=0, j=0, cnt=0;
    while(i<n && j<m){
        if(a[i]-b[j]<=k){
            cnt++; i++; j++;
        }
        else if(a[i]-b[j]>k) j++;
        else if(a[i]-b[j]<0) i++;
    }
    cout << cnt << endl;
    return 0;
}