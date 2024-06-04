#include <bits/stdc++.h>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
using namespace std;
using ll = long long;

int n, m, ok=0, used[1001][1001];
char a[1001][1001];
string s;

int dx[] = {-1, 1, 0, 0};
int dy[] = {0, 0, -1, 1};

void nhap(){
    cin >> n >> m;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=m; j++){
            cin >> a[i][j];
        }
    }
    cin >> s;
}

void backTrack(int i, int j, string tmp, int idx){
    if(tmp==s){
        ok=1; return;
    }
    for(int k=0; k<4; k++){
        int i1 = i + dx[k], j1 = j + dy[k];
        if(i1>=1 && i1<=n && j1>=1 && j1<=m && used[i1][j1] == 0&& a[i1][j1]==s[idx]){
            used[i1][j1] = 1;
            backTrack(i1, j1, tmp + a[i1][j1], idx + 1);
            used[i1][j1] = 0;
        }
    }
}

int main() {
    faster();
    nhap();
    for(int i=1; i<=n; i++){
        for(int j=1; j<=m; j++){
            if(a[i][j]==s[0]){
                used[i][j] = 1;
                string tmp = "";
                backTrack(i, j, tmp + s[0], 1);
                used[i][j] = 0;
            }
        }
    }
    if(ok) cout << "YES\n";
    else cout << "NO\n";
    return 0;
}