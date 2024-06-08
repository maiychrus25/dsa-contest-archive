#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

int n, S, w[25005], F[105][25005];

int main(){         
    faster();       
    cin >> S >> n;
    for(int i=1; i<=n; i++) cin >> w[i];
    memset(F, 0, sizeof F);
    for(int i=1; i<=n; i++){
        for(int j=1; j<=S; j++){
            if(j>=w[i]) F[i][j] = max(F[i-1][j], F[i-1][j-w[i]]+w[i]);
            else F[i][j] = F[i-1][j];
        }
    }    
    cout << F[n][S];
    return 0;  
}          

// cach 2
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

int n, S, w[25005], F[25005];
    
int main(){         
    faster();       
    cin >> S >> n;
    for(int i=1; i<=n; i++) cin >> w[i];
    memset(F, 0, sizeof F);
    F[0] = 1;
    for(int i=1; i<=n; i++){
        for(int j=S; j>=1; j--){
            if(j>=w[i]) F[j] = (F[j] || F[j-w[i]]);
        }
    }
    for(int i=S; i>=0; i--){
        if(F[i]){
            cout << i << endl;
            break;
        }
    }
    return 0;  
}          