#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

int F[250005];

int main(){         
    faster();              
    int n; cin >> n;
    int S = n * (n + 1) / 2;
    if(S % 2 == 0){
        S /= 2;
        memset(F, 0, sizeof F);
        F[0] = 1;
        int ans = 0;
        for(int i=1; i<=n; i++){
            for(int j=S; j>=1; j--){
                if(j>=i){
                    F[j] += F[j-i];
                    F[j] %= mod;
                    if(i==n && j==S){
                        ans = F[j-i];
                    }
                }
            }
        }
        cout << ans;
    }
    else cout << 0 << endl;
    return 0;  
}          

// cach 2
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

int F[250005];
      
ll powMod(ll a, ll b){
    ll ans = 1;
    while(b){
        if(b % 2) ans =(ans * a) % mod;
        a = (a * a) % mod;
        b /= 2;
    }
    return ans;
}

int main(){         
    faster();              
    int n; cin >> n;
    int S = n * (n + 1) / 2;
    if(S % 2 == 0){
        S /= 2;
        memset(F, 0, sizeof F);
        F[0] = 1;
        int ans = 0;
        for(int i=1; i<=n; i++){
            for(int j=S; j>=1; j--){
                if(j>=i) F[j] += F[j-i], F[j] %= mod;
            }
        }    
        cout << (F[S] * powMod(2, mod-2)) % mod;       
    }
    else cout << 0 << endl;
    return 0;  
}          