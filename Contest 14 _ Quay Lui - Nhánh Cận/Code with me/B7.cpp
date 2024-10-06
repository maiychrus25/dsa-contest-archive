#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

int n, x[25], col[25], rev[25], xuoi[25], a[25][25];

int backTrack(int i, int t, int s){
    if(i==n+1){
        return s = max(s, t);
    }
    for(int j=1; j<=n; j++){
        if(!col[j] && !rev[i-j+n] && !xuoi[i+j-1]){
            x[i] = j;
            col[j] = 1; rev[i-j+n] = 1; xuoi[i+j-1] = 1;
            s = backTrack(i+1, t + a[i][j], s);
            col[j] = 0; rev[i-j+n] = 0; xuoi[i+j-1] = 0;
        }
    }
    return s;
}

int main(){
    faster(); 
    n = 8;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
            cin >> a[i][j];
        }
    }
    cout << backTrack(1, 0, 0) << endl;
    return 0;  
}