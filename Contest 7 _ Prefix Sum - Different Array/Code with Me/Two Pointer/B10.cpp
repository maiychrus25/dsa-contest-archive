#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n, k; cin >> n >> k;
    int a[n];
    for(int &x : a) cin >> x;
    sort(a, a + n);
    int l=0, r=n-1;
    while(l<r){
        if(a[l] + a[r] == k){
            cout << "YES\n";
            return 0;
        }
        else if(a[l] + a[r] > k) r--;
        else l++;
    }
    cout << "NO\n";
    return 0;
} 