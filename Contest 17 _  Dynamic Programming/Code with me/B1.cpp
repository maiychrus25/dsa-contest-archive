#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);    

int n, a[1005], F[1005];             

int main(){            
    cin >> n;
    for(int i=0; i<n; i++) cin >> a[i];
    memset(F, 0, sizeof F); 
    int maxLen = 1;
    for(int i=0; i<n; i++){
        F[i] = 1;
        for(int j=0; j<i; j++){
            if(a[i] > a[j]) F[i] = max(F[i], F[j] + 1);
        }       
        maxLen = max(maxLen, F[i]);
    }   
    cout << maxLen << endl;
    return 0;  
}          
