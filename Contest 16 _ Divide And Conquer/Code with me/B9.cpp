#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define fi first
#define se second
#define pb push_back
#define pii pair<int, int>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

int findDiff(int a[], int b[], int n){
    int l=0, r=n-2, res=-1;
    while(l<=r){
        int m=(l+r)>>1;
        if(a[m]==b[m]) l = m + 1;
        else{
            res = m;
            r = m - 1;
        }
    }
    return res + 1;
}

int main(){       
    faster();              
    int n; cin >> n;
    int a[n], b[n-1];    
    for(int i=0; i<n; i++) cin >> a[i];
    for(int i=0; i<n-1; i++) cin >> b[i];
    cout << findDiff(a, b, n) << endl;
    return 0;  
}          