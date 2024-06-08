#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define fi first
#define se second
#define pb push_back
#define pii pair<int, int>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

int n, m;
int path[105][105];

void Floyd(){
    cin >> n >> m;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
            if(i==j) path[i][j] = 0;
            else path[i][j] = 1e9;
        }
    }
    for(int i=1; i<=m; i++){
        int x, y, w; cin >> x >> y >> w;
        path[x][y] = path[y][x] = w;
    }
    for(int k=1; k<=n; k++){
        for(int u=1; u<=n; u++){
            for(int v=1; v<=n; v++){
                path[u][v] = min(path[u][v], path[u][k] + path[k][v]);
            }
        }
    }
}
  
int main(){     
    faster();            
    Floyd();
    int t; cin >> t;
    while(t--){
        int x, y; cin >> x >> y;
        cout << path[x][y] << endl;
    }
    return 0;  
}          