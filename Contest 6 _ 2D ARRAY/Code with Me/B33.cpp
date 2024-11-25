#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define fi first
#define se second
#define pb push_back
#define sz size()
#define ll long long
#define FOR(i, a, b) for(int i = a; i <= b; ++i)
#define FORD(i, a, b) for(int i = a; i > b; --i)
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
#define vi vector<int>
#define vll vector<ll>
#define endl '\n'
const int maxn = 5 * 1e6 + 7;
const int mod = 1e9 + 7;

int n, m, a[105][105];

int dx[] = {-1, 0, 0, 1};
int dy[] = {0, -1, 1, 0};

int solve(int i, int j){
    int d2=0;
    for(int k=0; k<4; k++){
        int i1=i+dx[k], j1=j+dy[k];
        if(i1>=1 && i1<=n && j1>=1 && j1<=m && a[i1][j1]==2){
            d2++;
        }
    }
    return -d2 + (4-d2);
}

int dfs(int i, int j){
    a[i][j] = 2;
    int cnt = solve(i, j);
    for(int k=0; k<4; k++){
        int i1=i+dx[k], j1=j+dy[k];
        if(i1>=1 && i1<=n && j1>=1 && j1<=m && a[i1][j1]==1){
            cnt += dfs(i1, j1);
        }
    }
    return cnt;
}

int main(){
    faster();
    cin >> n >> m;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=m; j++){
            cin >> a[i][j];
        }
    }
    for(int i=1; i<=n; i++){
        for(int j=1; j<=m; j++){
            if(a[i][j]==1){
                cout << dfs(i, j) << " ";
            }
        }
    }
    return 0;  
}

// OR
/**
 *    author:  tourist
 *    created: 2024.11.23 21:17:25
**/

#include <bits/stdc++.h>
//@MAIY 07!!
using namespace std;
using ll = long long;

#ifdef MAIY
#include "debug.h"
#else
#define debug(...) 166
#endif

#define ALL(x) (x).begin(), (x).end()
#define REP(i, n) for (int i = 0; i < (n); ++i)
#define FOR(i, a, b) for (int i = (a); i <= (b); ++i) 
#define FOD(i, a, b) for (int i = (a); i >= (b); --i) 

const int N = 2e3 + 5;
int a[N][N], n, m, vis[N][N];

int dx[] = {-1, 0, 0, 1};
int dy[] = {0, -1, 1, 0};

int cnt;

void DFS(int x, int y) {
  vis[x][y] = 1;
  for (int k = 0; k < 4; ++k) {
    int nx = x + dx[k];
    int ny = y + dy[k];
    if (nx >= 1 && nx <= n && ny >= 1 && ny <= m && a[nx][ny] && !vis[nx][ny]) {
      DFS(nx, ny);
    } else cnt++;
  }
}

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  cin >> n >> m;
  for (int i = 1; i <= n; ++i) {
    for (int j = 1; j <= m; ++j) {
      cin >> a[i][j];
    }
  }

  for (int i = 1; i <= n; ++i) {
    for (int j = 1; j <= m; ++j) {
      if (a[i][j] && !vis[i][j]) {
        cnt = 0; 
        DFS(i, j);
        cout << cnt << " ";
      }
    }
  }

  return 0;
}
