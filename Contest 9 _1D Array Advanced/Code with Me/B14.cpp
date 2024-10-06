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
    int min_val = 1e9, cnt = 0;
    sort(a, a + n);
    for(int i=1; i<n; i++){
        if(a[i]-a[i-1]<min_val){
            cnt = 1;
            min_val = a[i]-a[i-1];
        }
        else if(a[i]-a[i-1]==min_val) cnt++;
    }
    cout << min_val << " " << cnt << endl;
    return 0;
} 