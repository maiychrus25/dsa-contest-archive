#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define fi first
#define se second
#define pb push_back
#define pii pair<int, int>
#define FOR(i, a, b) for(int i=(a); i<(b); i++)
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

int main(){        
    faster();                             
    int n; cin >> n;
    int a[n];
    FOR(i, 0, n) cin >> a[i];
    sort(a, a + n);
    int cnt = 0, min_val = 1e9;
    for(int i=1; i<n; i++){
        if(a[i]-a[i-1] < min_val){
            cnt = 1;
            min_val = a[i] - a[i-1];
        }
        else if(a[i] - a[i-1] == min_val) cnt++;
    }
    cout << min_val << " " << cnt << endl;
    return 0;  
}          