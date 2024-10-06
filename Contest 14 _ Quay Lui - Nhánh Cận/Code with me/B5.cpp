#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

int n, m, a[15][15];

int backTrack(int i, int j){
    if(i==n && j==m) return 1;
    int d = 0;
    if(i+1<=n) d += backTrack(i+1, j);
    if(j+1<=m) d += backTrack(i, j+1);
    return d;
}

int main(){
    faster(); 
    cin >> n >> m;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=m; j++){
            cin >> a[i][j];
        }
    }
    cout << backTrack(1, 1) << endl;
    return 0;  
}