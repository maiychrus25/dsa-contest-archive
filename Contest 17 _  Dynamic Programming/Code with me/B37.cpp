#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

int F[200005];
            
int main(){         
       faster();   
    int n; cin >> n;
    int a[n+1];
    for(int i=1; i<=n; i++) cin >> a[i];
    map<int, int> mp;
    mp[0] = 1;
    int ans = 0;
    for(int i=1; i<=n; i++){
        if(a[i] % 2) F[i] = F[i-1] + 1;
        else F[i] = F[i-1] - 1;
        ans += mp[F[i]];
        mp[F[i]]++;
    }    
    cout << ans;
    return 0;  
}          