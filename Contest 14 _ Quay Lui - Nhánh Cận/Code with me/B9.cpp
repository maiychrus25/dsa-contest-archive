#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

int n, s, a[35];

int backTrack(int i, int sum, int cnt){
    if(sum > s) return 1e9;
    if(sum == s) return cnt;
    int ans = 1e9;
    for(int j=i; j<=n; j++){
        ans = min(backTrack(j+1, sum + a[j], cnt + 1), ans);
    }
    return ans;
}

int main(){
    cin >> n >> s;
    for(int i=1; i<=n; i++) cin >> a[i];
    int res = backTrack(1, 0, 0);
    if(res == 1e9) cout << "-1\n";
    else cout << res << endl;
    return 0;  
}