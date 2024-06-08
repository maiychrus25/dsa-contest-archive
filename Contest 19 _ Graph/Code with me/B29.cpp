#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define fi first
#define se second
#define pb push_back
#define pii pair<int, int>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

int a[1005][1005];
int n, s1, s2, t1, t2, ans = 1e9;

int dx[] = {-1, -1, -1, 0, 0, 1, 1, 1};
int dy[] = {-1, 0, 1, -1, 1, -1, 0, 1};

struct Jog{
    int u, v, e;
    Jog(int u, int v, int e){
        this->u = u;
        this->v = v;
        this->e = e;
    }        
};

void inp(){
    cin >> n;
    cin >> s1 >> s2 >> t1 >> t2;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
            cin >> a[i][j];
        }
    }
}

bool check(int i, int j){
    return (i>=1 && i<=n && j>=1 && j<=n && a[i][j]==1);
}

void BFS(){
    queue<Jog> q;
    q.push(Jog(s1, s2, 0));
    a[s1][s2] = 0;
    while(!q.empty()){
        Jog top = q.front(); q.pop();
        int i = top.u, j=top.v, d=top.e;
        for(int k=0; k<8; k++){
            int i1 = i+dx[k], j1=j+dy[k];
            if(check(i1, j1)){
                if(i1==t1 && j1==t2){
                    ans = d+1; return;
                }
                a[i1][j1]=0; q.push(Jog(i1, j1, d+1));
            }
        }
    }
}

int main(){        
    faster();
    inp();
    BFS();
    if(ans==1e9) cout << -1;
    else cout << ans;
    return 0;  
}          

// or
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
typedef pair<int, int> pii; 
#define fi first
#define se second

int n, s1, s2, t1, t2;
int a[1005][1005];

int dx[] = {-1, -1, -1, 0, 0, 1, 1, 1};
int dy[] = {-1, 0, 1, -1, 1, -1, 0, 1};

int loang(){
    queue<pair<pii, int>> q;
    q.push({{s1, s2}, 0});
    a[s1][s2] = 0;
    while(!q.empty()){
        auto it = q.front(); q.pop();
        int i = it.fi.fi, j=it.fi.se, d=it.se;
        for(int k=0; k<8; k++){
            int i1=i+dx[k], j1=j+dy[k];
            if(i1>=1 && i1<=n && j1>=1 && j1<=n && a[i1][j1]==1){
                q.push({{i1, j1}, d+1});
                a[i1][j1] = 0;
                if(i1==t1 && j1==t2){
                    return d+1;
                }
            }
        }
    }
    return -1;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin >> n >> s1 >> s2 >> t1 >> t2;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
            cin >> a[i][j];
        }
    }
    cout << loang() << endl;
    return 0;
} 