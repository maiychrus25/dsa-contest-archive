#include <bits/stdc++.h>                                  
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
#define maxn 256
int d[5];

int main(){
    faster();
    int n; cin >> n;
    int a[n];
    for(int i=0; i<n; i++) cin >> a[i], d[a[i]]++;
    int ans = d[4];
    ans += d[3];
    if(d[1] > d[3]) d[1] -= d[3];
    else d[1] = 0;
    ans += d[2] / 2;
    if(d[2] % 2){
        ans++;
        if(d[1] > 2) d[1] -= 2;
        else d[1] = 0;
    }
    ans += d[1] / 4;
    d[1] %= 4;
    if(d[1]!=0) ans++;
    cout << ans << endl;
    return 0;  
}