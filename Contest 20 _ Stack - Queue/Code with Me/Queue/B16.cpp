#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

typedef pair<int, int> ii;
#define fi first
#define se second

map<char, int> mp = {{'a', 1}, {'b', 2}, {'c', 3}, {'d', 4}, {'e', 5}, {'f', 6}, {'g', 7}, {'h', 8}};

int solve(char c){
    return mp[c];
}

int used[105][105], a[105][105];

int dx[] = {-2, -2, -1, -1, 1, 1, 2, 2};
int dy[] = {-1, 1, -2, 2, -2, 2, -1, 1};

int bfs(int s1, int s2, int t1, int t2){
    queue<pair<pair<int, int>, int>> q;
    q.push({{s1, s2}, 0});
    used[s1][s2] = 1;
    while(!q.empty()){
        auto it = q.front(); q.pop();
        int i = it.first.first, j = it.fi.se, d = it.se;
        if(i==t1 && j==t2) return d;
        for(int k=0; k<8; k++){
            int i1 = i+dx[k], j1 = j+dy[k];
            if(i1>=1 && i1<=8 && j1>=1 && j1<=8 && !used[i1][j1]){
                if(i1==t1 && j1==t2){
                    return d + 1;
                }
                q.push({{i1, j1}, d+1});
                used[i1][j1] = 1;
            }
        }
    }
    return -1;

}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int tt; cin >> tt;
    scanf("\n");
    for(int i=1; i<=tt; i++){
        string s, t; cin >> s >> t;
        int s1 = 8 - solve(s[0]) + 1, s2 = s[1] - '0';
        int u = 8 - solve(t[0])  + 1, v = t[1] - '0';
        cout << bfs(s1, s2, u, v) << endl;
        memset(used, 0, sizeof used);
    }
    return 0;
} 