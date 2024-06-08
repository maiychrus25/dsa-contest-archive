#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);    

int F[1000001];
 
int main(){         
    faster();    
    int n, k;                
    cin >> n >> k;
    memset(F, 0, sizeof F);
    F[0] = 1;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=k; j++){   
            if(i>=j){
                F[i] += F[i-j]; 
                F[i] %= mod;
            }
        }
    }
    cout << F[n];
    return 0;  
}          