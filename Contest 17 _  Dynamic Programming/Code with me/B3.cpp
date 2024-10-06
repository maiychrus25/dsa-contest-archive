#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);    
                                     
int n, S, a[205], F[205][500005];

int main(){         
    faster();    
    cin >> n >> S;
    for(int i=1; i<=n; i++) cin >> a[i];
    memset(F, 0, sizeof F);
    F[0][0] = 1;   // F[i][j] dai dien cho tinh den thoi diem phan tu thu i thi tong thu j da tao duoc chua
    for(int i=1; i<=n; i++){
        for(int j=0; j<=S; j++){
            if(j>=a[i]) F[i][j] = (F[i-1][j] || F[i-1][j-a[i]]);
            else F[i][j] = F[i-1][j];
        }
    }
    cout << F[n][S] << endl;
    return 0;  
}          

// cach 2
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);    
                                     
int n, S, a[205], F[500005];

int main(){         
    faster();
    cin >> n >> S;       
    for(int i=1; i<=n; i++) cin >> a[i];
    memset(F, 0, sizeof F);
    F[0] = 1;
    for(int i=1; i<=n; i++){
        for(int sum=S; sum>=0; sum--){
            if(sum>=a[i]) F[sum] = (F[sum] || F[sum-a[i]]);
        }    
    }
    cout << F[S];
    return 0;  
}          