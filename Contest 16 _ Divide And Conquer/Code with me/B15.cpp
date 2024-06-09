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
    ll a[15][15];
    int n;
    friend Matrix operator * (Matrix x, Matrix y){
        Matrix res;
        res.n = x.n;
        for(int i=0; i<res.n; i++){
            for(int j=0; j<res.n; j++){
                res.a[i][j] = 0;
                for(int k=0; k<res.n; k++){
                    res.a[i][j] += x.a[i][k] * y.a[k][j];
                    res.a[i][j] %= mod;
                }
            }
        }
        return res;
    }        
};                 

Matrix powMod(Matrix x, ll n){
    if(n==1) return x;
    Matrix X = powMod(x, n/2);
    if(n % 2 == 0) return X * X;
    else return x * X * X;
}        

int main(){       
    faster();            
    int n, k; cin >> n >> k;
    Matrix x;
    x.n = n;
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cin >> x.a[i][j];
        }    
    }                 
    Matrix ans = powMod(x, k);
    for(int i=0; i<ans.n; i++){
        for(int j=0; j<ans.n; j++){
            cout << ans.a[i][j] << " ";
        }
        cout << endl;
    }
    return 0;  
}          