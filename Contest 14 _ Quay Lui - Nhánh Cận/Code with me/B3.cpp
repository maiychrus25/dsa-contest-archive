#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

int n, a[10][10], flag=0;

void backTrack(int i, int j, string res){
    if(i==n && j==n){
        flag=1;
        cout << res << endl; return;
    }
    if(i+1<=n && a[i+1][j] == 1){
        a[i+1][j] = 0;
        backTrack(i+1, j, res + "D");
        a[i+1][j] = 1;
    }   
    if(j+1<=n && a[i][j+1] == 1){
        a[i][j+1] = 0;
        backTrack(i, j+1, res + "R");
        a[i][j+1] = 1;
    }
    if(i-1>=1 && a[i-1][j] == 1){
        a[i-1][j] = 0;
        backTrack(i-1, j, res + "U");
        a[i-1][j] = 1;
    }
    if(j-1>=0 && a[i][j-1] == 1){
        a[i][j-1] = 0;
        backTrack(i, j-1, res + "L");
        a[i][j-1] = 1;
    }
}

int main(){
    faster(); 
    cin >> n;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
            cin >> a[i][j];
        }
    }
    a[1][1] = 0;
    backTrack(1, 1, "");
    if(!flag) cout << -1 << endl;
    return 0;  
}