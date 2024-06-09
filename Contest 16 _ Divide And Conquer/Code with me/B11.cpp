#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define fi first
#define se second
#define pb push_back
#define pii pair<int, int>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          
                      
int FindNum(int a[], int n, int k){
    int l=0, r=n-1;
    while(l<=r){
        int m = (l+r) >> 1;
        if(a[m]==k){
            return true;
        }
        else if(a[m]>k) r = m - 1;
        else l = m + 1;
    }
    return false;
}              
    
int main(){      
    faster();                       
    int n, k; cin >> n >> k;
    int a[n];
    for(int i=0; i<n; i++) cin >> a[i];
    if(FindNum(a, n, k)) cout << "YES";
    else cout << "NO";
    return 0;  
}          