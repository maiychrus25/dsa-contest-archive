#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

int F[10000001];                            
    
int main(){         
    faster();              
    int n, S; cin >> n >> S;
    int a[n];
    for(int i=0; i<n; i++) cin >> a[i];
    memset(F, 0, sizeof F);
    F[0] = 1;
    for(int i=0; i<n; i++){
        for(int j=1; j<=S; j++){
            if(j>=a[i]) F[j] += F[j-a[i]];
            F[j] %= mod;
        }
    }
    cout << F[S];
    return 0;  
}          

// cach 2
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          
const int maxn = (int)1e6 + 5;

int F[105][maxn];
    
int main(){         
    faster();       
    int n, S; cin >> n >> S;
    int a[n+1];
    for(int i=1; i<=n; i++) cin >> a[i];
    memset(F, 0, sizeof F);
    F[0][0] = 1;
    for(int i=1; i<=n; i++){
        for(int j=0; j<=S; j++){
            if(j>=a[i]) F[i][j] += F[i-1][j] + F[i][j-a[i]];
            else F[i][j] = F[i-1][j];
            F[i][j] %= mod;
        }    
    }     
    cout << F[n][S];
    return 0;  
}          

// cach 3
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

int main(){         
    faster(); 
    int n, S; cin >> n >> S;
    int a[n+1];
    for(int i=1; i<=n; i++) cin >> a[i];
    vector<vector<int>> F(n+1, vector<int> (S+1, 0));
    F[0][0] = 1;
    for(int i=1; i<=n; i++){
        for(int j=0; j<=S; j++){
            F[i][j] = F[i-1][j]; 
            if(j >= a[i]) {
                F[i][j] += F[i][j-a[i]];
                F[i][j] %= mod; 
            }
        }
    }               
    
    cout << F[n][S];
    return 0;  
}
