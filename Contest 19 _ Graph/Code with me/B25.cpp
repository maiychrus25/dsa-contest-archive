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
char a[1005][1005];

int dx[] = {-1, 0, 0, 1};
int dy[] = {0, -1, 1, 0};

void inp(){
    cin >> n >> m;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=m;  j++){
            cin >> a[i][j];
        }    
    }                     
}

void DFS(int i, int j){
    a[i][j]='#';
    for(int k=0; k<4; k++){
        int i1=i+dx[k], j1=j+dy[k];
        if(i1>=1 && i1<=n && j1>=1 && j1<=m && a[i1][j1] != '#'){
            DFS(i1, j1);
        }
    }
}

int main(){      
    faster();      
    inp();
    int cnt = 0;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=m; j++){
            if(a[i][j]!='#'){
                cnt++;
                DFS(i, j);
            }
        }
    }    
    cout << cnt;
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

int n, m;
char a[1005][1005];

int dx[] = {-1, 0, 0, 1};
int dy[] = {0, -1, 1, 0};

void inp(){
    cin >> n >> m;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=m;  j++){
            cin >> a[i][j];
        }    
    }                     
}

void BFS(int s1, int s2){
    queue<pii> q;
    q.push({s1, s2});
    a[s1][s2] = '#';
    while(!q.empty()){
        pii top = q.front(); q.pop();
        int i=top.fi, j=top.se;
        for(int k=0; k<4; k++){
            int i1=i+dx[k], j1=j+dy[k];
            if(i>=1 && i1<=n && j1>=1 && j1<=m && a[i1][j1]!='#'){
                q.push({i1, j1});
                a[i1][j1]= '#';
            }
        }
    }
}

int main(){         
    faster();      
    inp();
    int cnt = 0;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=m; j++){
            if(a[i][j]!='#'){
                cnt++;
                BFS(i, j);
            }
        }
    }    
    cout << cnt;
    return 0;  
}          