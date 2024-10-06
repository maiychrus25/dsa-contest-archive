#include <bits/stdc++.h>
//@MAIY 07!!
using namespace std;
using ll = long long;

#ifndef MAIY
#include "debug.h"
#else
#define debug(...) 166
#endif

#define fi first
#define se second

const int N = 505;
const int INF = 1e9;
using T = pair <int, pair <int, int>>;

int dx[] = {-1, 0, 0, 1};
int dy[] = {0, -1, 1, 0};


int n, m;
int a[N][N];

bool isValid(int nx, int ny) {
    if (nx >= 1 && ny >= 1 && nx <= n && ny <= m)
        return true;
    return false;
}

void Dijkstra(int s, int t) {
    priority_queue <T, vector <T>, greater <T>> q;
    vector<vector<int>> path(n + 1, vector<int>(m + 1, INF));

    path[s][t] = a[1][1];
    q.push({a[1][1], {s, t}});

    while (!q.empty()) {
        T top = q.top(); q.pop();

        int w = top.fi;

        int x = top.se.fi;
        int y = top.se.se;
        
        if (w > path[x][y]) continue;
        
        for (int k = 0; k < 4; ++k) {
            int nx = x + dx[k];
            int ny = y + dy[k];
            int new_w = a[nx][ny];

            if (isValid(nx, ny) && path[nx][ny] > new_w + path[x][y]) {
                path[nx][ny] = new_w + path[x][y];
                q.push({path[nx][ny], {nx, ny}});
            }
        }
    }

    cout << path[n][m] << '\n';
}

signed main() {
    cin.tie(0) -> sync_with_stdio(0);        

    #ifndef MAIY 
    freopen("input.txt", "r", stdin); 
    #endif

    cin >> n >> m;

    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            cin >> a[i][j];
        }
    } 

    Dijkstra(1, 1);
    return 0;
}      

// cach 2
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define fi first
#define se second
#define pb push_back
#define pii pair<int, int>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

int n, m, a[505][505], f[505][505];

int dx[] = {-1, 0, 0, 1};
int dy[] = {0, -1, 1, 0};

void inp(){
    cin >> n >> m;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=m; j++){
            cin >> a[i][j];
            f[i][j] = 1e9;
        }
    }
}

void bfs(){
    f[1][1] = a[1][1];
    queue<pii> q;
    q.push({1, 1});
    while(!q.empty()){
        pii top = q.front(); q.pop();
        int x = top.fi, y = top.se;
        for(int k=0; k<4; k++){
            int i1=x+dx[k], j1=y+dy[k];
            if(i1>=1 && i1<=n && j1>=1 && j1<=m && f[i1][j1] > f[x][y] + a[i1][j1]){
                f[i1][j1] = f[x][y] + a[i1][j1];
                q.push({i1, j1});
            }
        }
    }
    cout << f[n][m];
}

int main(){
    faster(); 
    inp();
    bfs();
    return 0;  
}          