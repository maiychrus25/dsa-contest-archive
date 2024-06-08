#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          
#define maxn 101

int F[maxn][maxn];

int main(){         
    faster();        
    int n; cin >> n;
    int a[n], b[n] = {0};
    for(int i=0; i<n; i++) cin >> a[i];
    int maxLen = 0;
    for(int i=0; i<n; i++){
        int *it = lower_bound(b, b + maxLen + 1, a[i]);
        it--;
        int idx = (it-b);
        b[idx+1] = a[i];
        maxLen = max(maxLen, idx + 1);
    }
    cout << maxLen;
    return 0;  
}          