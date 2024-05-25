#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

typedef pair<int, int> ii;
#define fi first
#define se second
#define maxn 1001

int n, m, a[maxn][maxn], used[maxn][maxn], d[maxn][maxn];

int bfs(int s1, int s2){
    queue<ii> q;
    q.push({s1, s2});
    d[s1][s2] = 0;
    used[s1][s2] = 0;
    while(!q.empty()){
        ii it = q.front(); q.pop();
        int i1 = it.fi + a[it.fi][it.se], j1 = it.se;
        int i2 = it.fi, j2 = it.se + a[it.fi][it.se];
        
        if(i1==n && j1==m) return d[it.fi][it.se] + 1;
        if(i2==n && j2==m) return d[it.fi][it.se] + 1;

        if(i1>=1 && i1<=n && j1>=1 && j1<=m && !used[i1][j1]){
            q.push({i1, j1});
            d[i1][j1]  = d[it.fi][it.se] + 1;
            used[i1][j1] = 1;
        }
        if(i2>=1 && i2<=n && j2>=1 && j2<=m && !used[i2][j2]){
            q.push({i2, j2});
            d[i2][j2] += d[it.fi][it.se] + 1;;
            used[i2][j2] = 1;
        }
    }
    return -1;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int q; cin >> q;
    while(q--){
        cin >> n >> m;
        for(int i=1; i<=n; i++){
            for(int j=1; j<=m; j++){
                cin >> a[i][j];
            }
        }
        memset(d, 0, sizeof d);
        memset(used, 0, sizeof used);
        cout << bfs(1, 1) << endl;
    }
    return 0;
} 