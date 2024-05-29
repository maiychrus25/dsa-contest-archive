#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

struct query{
    int l, r, d;
};

query b[100005];
ll F[100005], D[100005], D1[100005];

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n, m, k; cin >> n >> m >> k;
    int a[n+1];
    memset(F, 0, sizeof F);
    memset(D, 0, sizeof D);
    memset(D1, 0, sizeof D1);
    for(int i=1; i<=n; i++) cin >> a[i];
    for(int i=1; i<=m; i++){
        cin >> b[i].l >> b[i].r >> b[i].d;
    }
    for(int i=1; i<=k; i++){
        int l, r; cin >> l >> r;
        D[l] += 1;
        D[r+1] -= 1;
    }
    for(int i=1; i<=m; i++){
        if(i==1) F[i] = D[i];
        else F[i] = F[i-1] + D[i];
    }
    for(int i=1; i<=n; i++){
        if(i==1) D1[i] = a[i];
        else D1[i] = a[i] - a[i-1];
    }
    for(int i=1; i<=m; i++){
        query tmp = b[i];
        int ts = F[i];
        D1[tmp.l] += ts * tmp.d;
        D1[tmp.r+1] -= ts * tmp.d;
    }
    for(int i=1; i<=n; i++){
        if(i==1) D1[i] = D1[i];
        else D1[i] = D1[i-1] + D1[i];
    }
    for(int i=1; i<=n; i++) cout << D1[i] << " ";
    return 0;
} 