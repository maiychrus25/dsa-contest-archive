#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define fi first
#define se second
#define pb push_back
#define pii pair<int, pair<int, int>>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

int n, m;
int a[505][505];

int dx[] = {-1, 0, 0, 1};
int dy[] = {0, -1, 1, 0};

void inp(){
    cin >> n >> m;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=m; j++){
            cin >> a[i][j];
        }
    }
}

bool isValid(int i, int j){
    return (i>=1 && i<=n && j>=1 && j<=m);
}

void Dijkstra(){
    vector<vector<int>> d(n+1, vector<int>(m+1, 1e9));
    d[1][1] = a[1][1];
    priority_queue<pii, vector<pii>, greater<pii>> q;
    q.push({a[1][1], {1, 1}});
    while(!q.empty()){
        pii top = q.top(); q.pop();
        int i = top.se.fi, j = top.se.se, w = top.fi;
        if(w > d[i][j]) continue;
        for(int k=0; k<4; k++){
            int i1=i+dx[k], j1=j+dy[k];
            if(isValid(i1, j1)){
                if(d[i1][j1] > d[i][j] + a[i1][j1]){
                    d[i1][j1] = d[i][j] + a[i1][j1];
                    q.push({d[i1][j1], {i1, j1}});
                }    
            }
        }
    }
    cout << d[n][m];
}
  
int main(){   
    faster(); 
    inp();
    Dijkstra();           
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