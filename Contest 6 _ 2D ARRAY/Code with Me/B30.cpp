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

int n, s1, s2, a[25][25];

int dx[] = {-1, 0, 0, 1};
int dy[] = {0, -1, 1, 0};

int dfs(int i, int j){
    a[i][j]=1;
    int cnt=1;
    for(int k=0; k<4; k++){
        int i1=i+dx[k], j1=j+dy[k];
        if(i1>=1 && i1<=n && j1>=1 && j1<=n && !a[i1][j1]){
            cnt += dfs(i1, j1);
        }
    }
    return cnt;
}

int main(){
    faster();
    cin >> n >> s1 >> s2;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
            cin >> a[i][j];
        }
    }
    cout << dfs(s1, s2) << endl;
    return 0;  
}

// Cach 2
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

int n, s1, s2, a[25][25];

int dx[] = {-1, 0, 0, 1};
int dy[] = {0, -1, 1, 0};

int dfs(int i, int j){
    int cnt=1;
    a[i][j]=1;
    for(int i1=i-1; i1>=1 && !a[i1][j]; i1--){
        cnt += dfs(i1, j);
    }
    for(int i1=i+1; i1<=n && !a[i1][j]; i1++){
        cnt += dfs(i1, j);
    }
    for(int j1=j-1; j1>=1 && !a[i][j1]; j1--){
        cnt += dfs(i, j1);
    }
    for(int j1=j+1; j1<=n && !a[i][j1]; j1++){
        cnt += dfs(i, j1);
    }
    return cnt;
}
int main(){
    faster();
    cin >> n >> s1 >> s2;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
            cin >> a[i][j];
        }
    }
    cout << dfs(s1, s2) << endl;
    return 0;  
}