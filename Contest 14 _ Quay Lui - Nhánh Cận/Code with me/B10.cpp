#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

int n, C[20][20], X[20], visited[20], cmin = 1e9, ans = 1e9;

void inp(){
    cin >> n;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
            cin >> C[i][j];
            if(C[i][j]) cmin = min(cmin, C[i][j]);
        }
    }
}

void backTrack(int i, int sum){
    if(i==n+1){
        ans = min(ans, sum + C[X[i-1]][X[1]]); return;
    }
    for(int j=2; j<=n; j++){
        if(!visited[j]){
            X[i] = j;
            visited[j] = 1;
            if(sum + C[X[i-1]][X[i]] + (n-i+1) * cmin < ans) backTrack(i+1, sum + C[X[i-1]][X[i]]);
            visited[j] = 0;
        }
    }
}

int main(){
    inp();
    X[1] = 1;
    visited[1] = 1;
    backTrack(2, 0);
    cout << ans << endl;
    return 0;  
}