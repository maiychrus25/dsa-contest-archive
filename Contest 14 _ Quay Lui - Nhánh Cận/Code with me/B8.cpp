#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

int n, k, a[25];

int backTrack(int i, int sum, int s){
    if(sum > s) return 0;
    if(sum == s) return 1;
    int d = 0;
    for(int j=i; j<=n; j++){
        d += backTrack(j+1, sum + a[j], s);
    }
    return d;
}

int main(){
    cin >> n >> k;
    for(int i=1; i<=n; i++) cin >> a[i];
    int sum = accumulate(a + 1, a + n + 1, 0);
    if(sum % k == 0){
        int s = sum / k;
        int res = backTrack(1, 0, s);
        if(res == k) cout << 1 << endl;
        else cout << 0 << endl;
    }
    else cout << 0 << endl;
    return 0;  
}