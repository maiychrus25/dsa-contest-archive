#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          
#define maxn 10005       

int F[maxn];

int main(){         
    faster();
    int n; cin >> n;
    int a[n];      
    int S = 0;
    for(int i=0; i<n; i++) cin >> a[i], S += a[i];
    memset(F, 0, sizeof F);    
    F[0] = 1;
    for(int i=0; i<n; i++){
        for(int j=S; j>=1; j--){
            if(j>=a[i]) F[j] = (F[j] || F[j-a[i]]);
        }
    }
    for(int i=0; i<=S; i++) if(F[i]) cout << i << " ";
    return 0;  
}          

// cach 2
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          
#define maxn 10005       

int F[105][maxn];

int main(){         
    faster();
    int n; cin >> n;
    int a[n+1];
    int S = 0;
    for(int i=1; i<=n; i++) cin >> a[i], S += a[i];
    memset(F, 0, sizeof F);
    F[0][0] = 1;
    set<int> se;
    se.insert(0);
    for(int i=1; i<=n; i++){
        for(int j=0; j<=S; j++){
            if(j>=a[i]) F[i][j] = (F[i-1][j] || F[i-1][j-a[i]]);
            else F[i][j] = F[i-1][j];
            if(F[i][j]) se.insert(j);
        }
    }    
    for(int x : se) cout << x << " ";
    return 0;  
}          