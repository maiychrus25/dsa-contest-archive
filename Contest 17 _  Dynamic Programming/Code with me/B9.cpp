#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);    

int F[1005];
    
int main(){         
    faster();                   
    int n; cin >> n;
    int a[n];
    for(int i=0; i<n; i++) cin >> a[i];
    int max_val = 0;
    for(int i=0; i<n; i++){
        F[i] = a[i];
        for(int j=0; j<i; j++){
            if(a[i] > a[j]) F[i] = max(F[i], F[j] + a[i]);
        }
        max_val = max(max_val, F[i]);
    }
    cout << max_val << endl;
    return 0;  
}          