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
        Matrix ans;
        ans.n = x.n;
        for(int i=0; i<ans.n; i++){
            for(int j=0; j<ans.n; j++){
                ans.a[i][j] = 0;
                for(int k=0; k<ans.n; k++){
                    ans.a[i][j] += x.a[i][k] * y.a[k][j];
                    ans.a[i][j] %= mod;
                }
            }
        }
        return ans;
    }    
};
      
Matrix powMod(Matrix x, int n){
    if(n==1) return x;
    Matrix X = powMod(x, n/2);
    if(n % 2 == 0) return X * X;
    else return x * X * X;
}

int main(){       
    faster();            
    Matrix c;
    c.a[0][0] = c.a[0][1] = 1;
    c.a[1][0] = 1; c.a[1][1] = 0;
    int n, k; cin >> n >> k;
    c.n = n;
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cin >> c.a[i][j];
        }
    }
    Matrix ans = powMod(c, k);
    ll sum = 0;
    for(int i=0; i<n; i++){
        sum += ans.a[i][n-1];
        sum %= mod;
    }
    cout << sum << endl;
    return 0;  
}          