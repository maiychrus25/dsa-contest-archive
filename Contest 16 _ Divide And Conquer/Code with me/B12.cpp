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
    ll a[2][2];
    friend Matrix operator * (Matrix x, Matrix y){
        Matrix res;
        for(int i=0; i<2; i++){
            for(int j=0; j<2; j++){
                res.a[i][j] = 0;
                for(int k=0; k<2; k++){
                    res.a[i][j] += (x.a[i][k] * y.a[k][j]) % mod;
                    res.a[i][j] %= mod;
                }
            }
        }        
        return res;
    }    
};             

Matrix powMod(Matrix a, ll n){
    if(n==1) return a;
    Matrix x = powMod(a, n/2);
    if(n % 2 == 0) return x * x;
    else return a * x * x;
}    

int main(){       
    faster();
    Matrix c;
    c.a[0][0] = c.a[0][1] = c.a[1][0] = 1;
    c.a[1][1] = 0;
    ll n; cin >> n;
    Matrix ans = powMod(c, n);
    cout << ans.a[1][0];
    return 0;  
}          