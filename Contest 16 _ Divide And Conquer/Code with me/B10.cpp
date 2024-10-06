#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define fi first
#define se second
#define pb push_back
#define pii pair<int, int>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

int countZero(int a[], int n){
    int l = 0, r = n-1, res = -1;
    while(l<=r){
        int m = (l+r) >> 1;
        if(a[m]==0){
            res = m;
            l = m + 1;
        }    
        else r = m - 1;
    }
    return res+1;
}

int main(){        
    faster();              
    int n; cin >> n;
    int a[n];
    for(int i=0; i<n; i++) cin >> a[i];        
    cout << countZero(a, n) << endl;
    return 0;  
}          