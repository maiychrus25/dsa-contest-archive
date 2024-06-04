#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

int n, a[15][15];
vector<string> v;

void backTrack(int i, int j, string res){
    if(i==n && j==n){
        v.push_back(res);
        return;
    }
    if(i+1<=n && a[i+1][j] == 1) backTrack(i+1, j, res + "D");
    if(j+1<=n && a[i][j+1] == 1) backTrack(i, j+1, res + "R");
}

int main(){
    faster(); 
    cin >> n;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
            cin >> a[i][j];
        }
    }
    backTrack(1, 1, "");
    if(v.size()==0) cout << -1 << endl;
    else{
        for(string x : v){
            cout << x << endl;
        }
    }
    return 0;  
}