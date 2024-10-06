#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define fi first
#define se second
#define pb push_back
#define pii pair<int, int>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          
           
struct Matrix{
    ll c[2][2];    
};

Matrix operator * (Matrix x, Matrix y){
    Matrix ans;
    for(int i=0; i<2; i++){
        for(int j=0; j<2; j++){
            ans.c[i][j] = 0;
            for(int k=0; k<2; k++){
                ans.c[i][j] += x.c[i][k] * y.c[k][j];
                ans.c[i][j] %= mod;
            }
        }
    }
    return ans;
}

Matrix powMod(Matrix a, int n){
    if(n==1) return a;
    Matrix X = powMod(a, n/2);
    if(n % 2 == 0) return X * X;
    else return a * X * X;
}

int main(){        
    faster();             
    Matrix a;
    a.c[0][0] = 1; a.c[0][1] = 1;
    a.c[1][0] = 1; a.c[1][1] = 0;
    int n; cin >> n;
    Matrix ans = powMod(a, n);
    cout << ans.c[1][0];                   
    return 0;  
}          