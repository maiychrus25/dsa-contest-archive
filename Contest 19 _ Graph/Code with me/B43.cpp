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
char a[505][505];
int s1, s2, t1, t2;

int dx[] = {-1, 0, 0, 1};
int dy[] = {0, -1, 1, 0};

void inp(){
    cin >> n >> m;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=m; j++){
            cin >> a[i][j];
            if(a[i][j]=='S'){
                s1 = i; s2 = j;
            }
            if(a[i][j]=='T'){
                t1 = i; t2 = j;
            }
        }
    }
}

bool isValid(int i, int j){
    return (i>=1 && i<=n && j>=1 && j<=m && a[i][j]!='*');
}

bool DFS(int i, int j, int k_prev, int cnt){
    if(cnt>3) return false;
    if(i == t1 && j == t2) return true;
    a[i][j] = '*'; 
    for(int k=0; k<4; k++){
        int i1 = i+dx[k], j1 = j+dy[k];
        if(isValid(i1, j1)){
            if(k == k_prev){
                if(DFS(i1, j1, k, cnt)) return true;
            } else {
                if(DFS(i1, j1, k, cnt+1)) return true;
            }
        }
    }
    a[i][j] = '.'; 
    return false;
}

int main(){       
    faster();  
    inp();
    if(DFS(s1, s2, -1, 0)) cout << "YES";
    else cout << "NO";  
    return 0;  
}

// cach 2
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

struct edge{
    int s, t, k_prev, cnt;
    edge(int s, int t, int k_prev, int cnt){
        this->t = t;
        this->s  = s;
        this->cnt = cnt;
        this->k_prev = k_prev;
    }
};

int n, m;
char a[505][505];
int visited[505][505][4][3];

int s1, s2, t1, t2, ok;

int dx[] = {-1, 0, 0, 1};
int dy[] = {0, -1, 1, 0};

void inp(){
    cin >> n >> m;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=m; j++){
            cin >> a[i][j];
            if(a[i][j] == 'S'){
                s1 = i; s2 = j;
            }
            if(a[i][j] == 'T'){
                t1 = i; t2 = j;
            }
        }
    }
}

bool bfs(int s1, int s2) {
    queue<edge> q;
    for(int k = 0; k < 4; k++){
        q.push(edge(s1, s2, k, 0));
        visited[s1][s2][k][0] = 1;
    }
    while(!q.empty()){
        edge it = q.front(); q.pop();
        int i = it.s, j = it.t, k_prev = it.k_prev, cnt = it.cnt;
        for(int k = 0; k < 4; k++) {
            int i1 = i + dx[k], j1 = j + dy[k];
            if(i1 >= 1 && i1 <= n && j1 >= 1 && j1 <= m && a[i1][j1] != '*'){
                int new_cnt = cnt + (k != k_prev ? 1 : 0);
                if(new_cnt <= 2 && !visited[i1][j1][k][new_cnt]){
                    visited[i1][j1][k][new_cnt] = 1;
                    if(i1 == t1 && j1 == t2){
                        return true;
                    }
                    q.push(edge(i1, j1, k, new_cnt));
                }
            }
        }
    }
    return false;
}

void solve(){
    inp();
    if(bfs(s1, s2)) cout << "YES\n";
    else cout << "NO\n";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    solve();
    return 0;
} 