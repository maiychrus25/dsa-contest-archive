#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

int n, x[15][15], col[25], rev[25], xuoi[25], used[15][15];

void in(){
    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
            if(x[i][j]==1) cout << "Q";
            else cout << ".";
        }
        cout << endl;
    }
    cout << endl;
}

void Try(int i){
    if(i==n+1){
        in(); return;
    }
    for(int j=1; j<=n; j++){
        if(!col[j] && !rev[i-j+n] && !xuoi[i+j-1]){
            x[i][j] = 1;
            col[j] = 1; rev[i-j+n] = 1; xuoi[i+j-1] = 1;
            Try(i+1);
            col[j] = 0; rev[i-j+n] = 0; xuoi[i+j-1] = 0;
            x[i][j] = 0;
        }
    }
}

int main(){
    cin >> n;
    Try(1);
    return 0;  
}